// SHA-256 (FIPS 180-4), thin wrapper over arc::Sha256 of src_ArchiveEngine. Used to compare exports bit for bit (docs/21, point 3) and to name the
// resumable file of the DSD reference values.
#pragma once
#include <array>
#include <cstddef>
#include <cstdint>
#include <string>
#include <string_view>

#include "arc/sha256.hh"

namespace nava {

class Sha256 {
public:
    Sha256();
    void update(const void* data, std::size_t n);
    void update(std::string_view s) { update(s.data(), s.size()); }
    std::array<std::uint8_t, 32> digest();      // finishes; the object must not be updated afterwards
    std::string hex();                          // digest() as 64 lowercase hexadecimal characters
private:
    arc::Sha256 impl_;
};

std::string sha256_hex(std::string_view data);

}  // namespace nava
