"""Compare stored hop contributions with recovered Rager arithmetic; never edit inputs."""
import json
from pathlib import Path
import struct

ROOT = Path(__file__).resolve().parents[1]

def value(data, offset, kind="f"):
    return struct.unpack_from("<" + kind, data, offset)[0]

def audit():
    settings = (ROOT / "Promash/PROMSYS.DAT").read_bytes()
    limits = [0, 5, 10, 15, 20, 25, 30, 35, 40, 45, 50, 60, 70, 80]
    table = [0, .05, .06, .08, .101, .121, .153, .188, .228, .269, .281, .30, .31, .32, .33]
    rows = []
    for path in sorted((ROOT / "Promash").glob("*.rec")):
        data = path.read_bytes()
        batch, wort, points, boil = value(data,101), value(data,97), value(data,105), value(data,117,"i")
        correction = 1 + max(0, (1 + points*.001*batch/wort - 1.05)*5)
        hops = []
        for i in range(value(data,85,"I")):
            hop = data[1157+i*635:1157+(i+1)*635]
            time, ounces, alpha = value(hop,629,"h"), value(hop,625), value(hop,620)
            effective = min(time,boil)
            bucket = next((j for j,t in enumerate(limits) if effective<=t),14)
            utilization = table[bucket] * value(settings,0x58c)
            form = hop[81] & 0xf0
            if settings[0x507] and form in (0x10,0x20):
                utilization *= 1 + value(settings,0x5a8 if form==0x10 else 0x5ac)
            if time>boil:
                utilization *= 1 + .01*value(settings,0x514,"h")
            predicted = utilization*ounces*alpha*.01*7462/(correction*batch)
            stored = value(hop,631)
            hops.append(dict(name=hop[:55].split(b"\0")[0].decode("cp1252"),time=time,form=form,
                             ounces=ounces,alpha=alpha,stored=stored,rager=predicted,
                             stored_to_rager=stored/predicted if predicted else None))
        total = sum(h["rager"] for h in hops)
        rows.append(dict(file=path.name,stored=value(data,109),rager=total,delta=total-value(data,109),
                         batch=batch,wort=wort,points=points,boil=boil,hops=hops))
    return rows

if __name__ == "__main__":
    print(json.dumps(audit(), indent=2))
