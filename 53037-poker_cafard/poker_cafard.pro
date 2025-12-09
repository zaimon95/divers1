TEMPLATE = app
CONFIG += console c++17
CONFIG -= app_bundle
CONFIG -= qt
-std=c++17 -pedantic-errors -Wall

SOURCES += \
        Controller/controller.cpp \
        Model/card.cpp \
        Model/deck.cpp \
        Model/game.cpp \
        Model/player.cpp \
        View/view.cpp \
        main.cpp

HEADERS += \
    Controller/controller.h \
    Model/card.h \
    Model/color.h \
    Model/creature.h \
    Model/deck.h \
    Model/game.h \
    Model/player.h \
    View/view.h

DISTFILES += \
    MainQT.qml \
    MainQTForm.ui.qml

FORMS += \
    form.ui
