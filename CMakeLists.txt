cmake_minimum_required(VERSION 3.10)
project(DispositivosInteligentes)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Incluye el directorio donde está el archivo .h
include_directories(include)

# Agrega los archivos fuente del proyecto
add_executable(DispositivosInteligentes
    main.cpp
    src/DispositivoInteligente.cpp
)
