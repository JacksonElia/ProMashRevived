# REA setup and first verified analysis

REA agents **6.5.0** is installed locally under `.tools/rea/`. The registered
Codex MCP server and matching `reverse-engineer-anything` skill are available
in the current session. Setup used the existing Ghidra 12.1.4 and Java 21 tools;
it did not replace the system Node installation.

`tools/rea.ps1` uses the bundled Node **24.19.0** runtime explicitly. The system
Node 22.15 runtime is below REA's supported range. The launcher selects Ghidra,
allows 900 seconds for initial analysis, and disables `WindowsResourceReference`
unless the caller supplies a different profile. Original resource inventories
are already retained in `reconstructed/`. The MCP registration still uses its
default startup profile; use the project launcher for this verified profile.

```powershell
.\tools\rea.ps1 function "$PWD/Promash/ProMash.exe" 0x004b0930 --provider ghidra --snapshot "$PWD/analysis/rea-tinseth-snapshot.json" --format json
```

First verification completed on 2026-10-16. The complete static Evidence record
is saved in `analysis/rea-tinseth.json`:

- Operation: `analyze_function`, entry `0x4b0930`, body `0x4b0930..0x4b0a96`.
- Evidence ID: `ev_476b265b6f301082a7a13eb8a44259089f193b21896ecaf0b28f20689c4aa4e5`.
- Source SHA-256: `dcb88e95d49b86ffd5b3286b3ce2e8345861ff095e2291e46732fe5b9e00aa36`.
- Profile digest: `a1d3a50b9406d52582a9e12ce5835a45195ea2aa7b4d13afb3ec92ac67da4ed9`.
- Provider: Ghidra 12.1.4; code analysis completed before results were returned.

The record includes pseudocode, assembly, references and explicit limitations.
It confirms the Tinseth time curve, 1.65 scaling, form/utilization/first-wort
adjustments and 7490 conversion. The power helper's arguments are absent from
pseudocode; the assembly retains those inputs. This is static evidence, not an
observation of the running original application. Original names/types remain
partially unknown because the original PDB is unavailable.

The first attempt with the default profile exceeded its 330-second startup
deadline. Its local diagnostic is ignored by Git. The focused profile above
completed successfully. On this PC the sandbox cannot create REA's private
target-copy DACL, so the successful CLI call required the host's approved
execution path. CLI sessions use ephemeral databases and close them on exit.
Do not change permissions on the original program to work around that constraint.

Installation provenance: https://github.com/morluto/rea, npm `rea-agents@6.5.0`.
The optional tool installation and snapshots are excluded from Git; normal
application builds require neither REA nor network access. Setup plans/results
remain local because they contain machine-specific registration paths.
