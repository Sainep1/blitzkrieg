#pragma once

#include <filesystem>
#include <string>

#include <Geode/Geode.hpp>
#include <asp/fs/std.hpp>

// Geode 6 takes and returns asp::fs::Path.
// The rest of the mod keeps std::filesystem::path and converts only at the Geode boundary.
namespace blitz::paths
{
  inline asp::fs::Path toAsp(std::filesystem::path const &path)
  {
    return asp::fs::Path::fromStdPath(path);
  }

  inline std::filesystem::path toStd(asp::fs::PathView path)
  {
    return std::filesystem::path(path.native());
  }

  // UTF-8 string of a path
  inline std::string toString(std::filesystem::path const &path)
  {
    return toAsp(path).string();
  }

  inline std::filesystem::path saveDir()
  {
    return toStd(geode::Mod::get()->getSaveDir());
  }
}
