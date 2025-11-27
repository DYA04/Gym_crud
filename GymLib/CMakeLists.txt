project(GymLib)

set(SOURCE_FILES
        pch.h
        MainFrame.cpp MainFrame.h
        ViewEdit.cpp
        ViewEdit.h
        DatabaseController.cpp
        DatabaseController.h
)

find_package(wxWidgets COMPONENTS core base xrc html xml REQUIRED)
include(${wxWidgets_USE_FILE})

set(SQLITE_DIR "${CMAKE_SOURCE_DIR}/sqlite")

add_library(${PROJECT_NAME} STATIC ${SOURCE_FILES})

# Add SQLite as a separate source file (not in SOURCE_FILES to avoid PCH issues)
target_sources(${PROJECT_NAME} PRIVATE ${SQLITE_DIR}/sqlite3.c)

# Tell CMake that sqlite3.c should be compiled as C, not C++
set_source_files_properties(${SQLITE_DIR}/sqlite3.c PROPERTIES
        LANGUAGE C
        SKIP_PRECOMPILE_HEADERS ON
)

target_link_libraries(${PROJECT_NAME} ${wxWidgets_LIBRARIES})
target_precompile_headers(${PROJECT_NAME} PRIVATE pch.h)

target_include_directories(${PROJECT_NAME} PRIVATE ${SQLITE_DIR})