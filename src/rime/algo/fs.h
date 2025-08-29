#ifndef RIME_FS_H_
#define RIME_FS_H_

#include <chrono>
#include <boost/filesystem.hpp>

namespace rime {
namespace filesystem {

// Convert boost::filesystem::file_time_type to std::time_t
inline std::time_t to_time_t(std::time_t t) {
  return t;
}

template <typename TP>
inline std::time_t to_time_t(TP tp) {
  using namespace std::chrono;
  auto sctp = time_point_cast<system_clock::duration>(tp - TP::clock::now() +
                                                      system_clock::now());
  return system_clock::to_time_t(sctp);
}

}  // namespace filesystem
}  // namespace rime

#endif  // RIME_FS_H_