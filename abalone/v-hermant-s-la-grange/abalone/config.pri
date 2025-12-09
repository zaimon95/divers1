CONFIG += c++17

# This option is enabled by default on Windows, but not on Linux and macOS.
# This is unconsistent behavior that breaks our builds.
# Rather than overcomplicating our qmake rules, let's disable this everywhere.
CONFIG -= debug_and_release debug_and_release_target

INCLUDEPATH += $${PWD}/libs/

include($${PWD}/src/abalonecore/abalonecore.pri)

QMAKE_CXXFLAGS += -Wall
