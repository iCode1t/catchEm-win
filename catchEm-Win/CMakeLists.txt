# CMakeList.txt : CMake project for catchEm-Win, include source and define
# project specific logic here.
#

# Add source to this project's executable.
# (Note: Removed the duplicate "src/process_finder.cpp" entry)
add_executable (catchEm-Win 
    src/main.cpp 
    src/process_finder.cpp 
    include/process_finder.h
)

# ADD THIS LINE TO FIX THE INCLUDE ERROR:
target_include_directories(catchEm-Win PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/include)

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET catchEm-Win PROPERTY CXX_STANDARD 20)
endif()

# TODO: Add tests and install targets if needed.
