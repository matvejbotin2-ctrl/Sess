# Минимально необходимая версия CMake для сборки проекта
cmake_minimum_required(VERSION 3.10)

# Название нашего проекта
project(LabVariant16)

# Указываем стандарт языка C++17 и делаем его обязательным
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Создаем исполняемый файл LabVariant16 из наших файлов с исходным кодом
add_executable(LabVariant16
    main.cpp
    meter_utils.cpp
)
