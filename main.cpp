#include <iostream>
using namespace std;

const char* pkgManagers[] {
  "dnf", "dnf5", "yum", "apt", "apt-get", "pacman",
  "zypper", "xbps-install", "nix", "guix", "yay",
  "flatpak", "snap"
};

bool path_contains(const string& cmd) {
  std::string test = "command -v " + cmd + " >/dev/null 2>&1";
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
