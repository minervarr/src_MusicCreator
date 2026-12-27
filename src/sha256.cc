// SHA-256: thin wrapper over arc::Sha256 of src_ArchiveEngine (SHA-NI / ARMv8 crypto when the CPU has them, portable
// C++ otherwise; identical digests). Formerly a private implementation.
#include "nava/sha256.hh"

namespace nava {

Sha256::Sha256() = default;
void Sha256::update(const void* data, std::size_t n) { impl_.update(data, n); }
std::array<std::uint8_t, 32> Sha256::digest() { return impl_.digest(); }
std::string Sha256::hex() { return impl_.hex(); }

std::string sha256_hex(std::string_view data) { return arc::sha256_hex(data); }

}  // namespace nava
