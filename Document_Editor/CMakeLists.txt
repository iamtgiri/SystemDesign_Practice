cmake_minimum_required(VERSION 4.0)

project(DocumentEditor
        VERSION 1.0
        LANGUAGES CXX)

# Use modern C++
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Create executable
add_executable(document_editor
    src/main.cpp
    src/Document.cpp
    src/DocumentEditor.cpp
    src/TextElement.cpp
    src/ImageElement.cpp
    src/WhitespaceElements.cpp
    src/PlainTextRenderer.cpp
    src/FilePersistence.cpp
)

# Include headers
target_include_directories(document_editor
    PRIVATE
        ${PROJECT_SOURCE_DIR}/include
)
