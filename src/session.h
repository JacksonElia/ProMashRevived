#pragma once
#include "recipe.h"

namespace promash {
// ProMash 1.5 session reader 004053d0 / writer 00404d10.
// Offsets below are relative to the tail after the variable ingredient records.
struct Session {
    static constexpr size_t TailSize=52297, Brewer=9100, Assistant=9355;
    static constexpr size_t Day=9610, Month=9612, Year=9614, ActualOG=9616, ActualFG=9620;
    static constexpr size_t Notes=9757, NoteSize=4096, Detail=31933;
    Bytes prefix,tail;
    static Session parse(const Bytes&);
    Bytes serialize() const;
    void validate() const;
    // A read-only projection, never written back over session-specific records.
    Recipe recipe() const;
    std::string brewer() const { return text(tail,Brewer,255); }
    std::string assistant() const { return text(tail,Assistant,255); }
    void names(const std::string& brewer,const std::string& assistant);
    std::string note(size_t index) const;
    void note(size_t index,const std::string&);
    std::string date() const;
};
}
