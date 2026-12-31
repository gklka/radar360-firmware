cmake_minimum_required(VERSION 3.16)
# The stock /api/ota handler only accepts images whose app descriptor project_name is "radar21en".
set(PROJECT_VER "backup-1")
include($ENV{IDF_PATH}/tools/cmake/project.cmake)
project(radar21en)
