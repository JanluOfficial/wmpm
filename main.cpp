#include <iostream>
using namespace std;

#ifdef _WIN32
 const char* pkgManagers[] {
  "winget", "choco", "scoop"
};
#else
 const char* pkgManagers[] {
  "dnf", "dnf5", "yum", "apt", "apt-get", "pacman",
  "zypper", "xbps-install", "nix", "guix", "yay",
  "flatpak", "snap"
};
#endif

bool path_contains(const string& cmd) {
  #ifdef _WIN32
    std::string test = "where.exe " + cmd + " >nul 2>&1";
  #else
    std::string test = "command -v " + cmd + " >/dev/null 2>&1";
  #endif
  return system(test.c_str()) == 0;
}

int main() {
  for (const auto& pkgm : pkgManagers) {
    if (path_contains(pkgm)) {
      cout << "| " << pkgm << "\n";
    }
  }
  return 0;
}
