CC=g++
CFLAGS=-std=c++11 -Wall
TARGET=program

BUILD_DIR= ./build
SRC_DIR= ./src 
INCLUDE_DIR= ./include 

${BUILD_DIR}/${TARGET}:${BUILD_DIR}Ponto.o ${BUILD_DIR}Circulo.o ${BUILD_DIR}main.o
${CC} ${CFLAGS} ${BUILD_DIR}/*.o -o ${BUILD_DIR}/${TARGET}

${BUILD_DIR}/Ponto.o: ${INCLUDE_DIR}/Ponto.hpp ${SRC_DIR}/Ponto.cpp
${CC} ${CFLAGS} -I ${SRC_DIR}/ -c ${SRC_DIR}Ponto.cpp -o

${BUILD_DIR}/Circulo.o: ${INCLUDE_DIR}/Circulo.hpp ${SRC_DIR}/Circulo.cpp
${CC} ${CFLAGS} -I ${SRC_DIR}/ -c ${SRC_DIR}Circulo.cpp -o

clean:
rm -f ${BUILD_DIR}/*