CC=g++
CFLAGS=-std=c++11 -Wall -g
TARGET=program

BUILD_DIR=./build
SRC_DIR=./src
INCLUDE_DIR=./include

${BUILD_DIR}/${TARGET}: ${BUILD_DIR}/Livro.o ${BUILD_DIR}/LivroFiccao.o ${BUILD_DIR}/LivroNaoFiccao.o ${BUILD_DIR}/LivroInfantil.o ${BUILD_DIR}/Biblioteca.o ${BUILD_DIR}/main.o
	${CC} ${CFLAGS} ${BUILD_DIR}/*.o -o ${BUILD_DIR}/${TARGET}

${BUILD_DIR}/Livro.o: ${INCLUDE_DIR}/Livro.hpp ${SRC_DIR}/Livro.cpp
	${CC} ${CFLAGS} -I ${INCLUDE_DIR} -c ${SRC_DIR}/Livro.cpp -o ${BUILD_DIR}/Livro.o

${BUILD_DIR}/LivroFiccao.o: ${INCLUDE_DIR}/LivroFiccao.hpp ${SRC_DIR}/LivroFiccao.cpp
	${CC} ${CFLAGS} -I ${INCLUDE_DIR} -c ${SRC_DIR}/LivroFiccao.cpp -o ${BUILD_DIR}/LivroFiccao.o

${BUILD_DIR}/LivroNaoFiccao.o: ${INCLUDE_DIR}/LivroNaoFiccao.hpp ${SRC_DIR}/LivroNaoFiccao.cpp
	${CC} ${CFLAGS} -I ${INCLUDE_DIR} -c ${SRC_DIR}/LivroNaoFiccao.cpp -o ${BUILD_DIR}/LivroNaoFiccao.o

${BUILD_DIR}/LivroInfantil.o: ${INCLUDE_DIR}/LivroInfantil.hpp ${SRC_DIR}/LivroInfantil.cpp
	${CC} ${CFLAGS} -I ${INCLUDE_DIR} -c ${SRC_DIR}/LivroInfantil.cpp -o ${BUILD_DIR}/LivroInfantil.o

${BUILD_DIR}/Biblioteca.o: ${INCLUDE_DIR}/Biblioteca.hpp ${SRC_DIR}/Biblioteca.cpp
	${CC} ${CFLAGS} -I ${INCLUDE_DIR} -c ${SRC_DIR}/Biblioteca.cpp -o ${BUILD_DIR}/Biblioteca.o

${BUILD_DIR}/main.o: ${SRC_DIR}/main.cpp
	${CC} ${CFLAGS} -I ${INCLUDE_DIR} -c ${SRC_DIR}/main.cpp -o ${BUILD_DIR}/main.o


clean:
	rm -f ${BUILD_DIR}/*

run: ${BUILD_DIR}/${TARGET}
	./${BUILD_DIR}/${TARGET}

