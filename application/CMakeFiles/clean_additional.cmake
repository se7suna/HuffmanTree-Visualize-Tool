# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\HuffmanTree_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\HuffmanTree_autogen.dir\\ParseCache.txt"
  "HuffmanTree_autogen"
  )
endif()
