cmake_minimum_required(VERSION 3.16)

# components อยู่ข้างนอกโฟลเดอร์โปรเจกต์
set(EXTRA_COMPONENT_DIRS "${CMAKE_CURRENT_LIST_DIR}/../components")

include($ENV{IDF_PATH}/tools/cmake/project.cmake)
project(lab7-1)
