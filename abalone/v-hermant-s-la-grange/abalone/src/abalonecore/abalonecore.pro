CONFIG -= qt

TEMPLATE = lib
CONFIG += staticlib

include(../../config.pri)

SOURCES += \
    board.cpp \
    hex.cpp

HEADERS += \
    abalonecore.h \
    board.h \
    game.h \
    hex.h

DISTFILES += \
    abalonecore.pri
