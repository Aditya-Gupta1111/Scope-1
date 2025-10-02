# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "src\\CMakeFiles\\scope_app_autogen.dir\\AutogenUsed.txt"
  "src\\CMakeFiles\\scope_app_autogen.dir\\ParseCache.txt"
  "src\\scope_app_autogen"
  )
endif()
