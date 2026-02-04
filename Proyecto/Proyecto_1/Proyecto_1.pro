TEMPLATE = app
CONFIG += console c++11
CONFIG -= app_bundle
CONFIG -= qt

SOURCES += \
        alojamiento.cpp \
        datos_iniciales.cpp \
        destinos.cpp \
        factura.cpp \
        main.cpp \
        seguro.cpp \
        transporte.cpp \
        vuelo.cpp

HEADERS += \
    alojamiento.h \
    datos_iniciales.h \
    destinos.h \
    factura.h \
    seguro.h \
    transporte.h \
    vuelo.h
