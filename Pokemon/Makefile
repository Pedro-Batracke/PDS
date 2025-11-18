CC=g++
CFLAGS=-std=c++11 -Wall -g
TARGET=program

BUILD_DIR=./build
SRC_DIR=./src
INCLUDE_DIR=./include

${BUILD_DIR}/${TARGET}: ${BUILD_DIR}/Pokemon.o ${BUILD_DIR}/PokemonEletrico.o ${BUILD_DIR}/PokemonAquativo.o ${BUILD_DIR}/PokemonExplosivo.o ${BUILD_DIR}/Treinador.o ${BUILD_DIR}/Campeonato.o ${BUILD_DIR}/main.o
	${CC} ${CFLAGS} ${BUILD_DIR}/*.o -o ${BUILD_DIR}/${TARGET}

${BUILD_DIR}/Pokemon.o: ${INCLUDE_DIR}/Pokemon.hpp ${SRC_DIR}/Pokemon.cpp
	${CC} ${CFLAGS} -I ${INCLUDE_DIR} -c ${SRC_DIR}/Pokemon.cpp -o ${BUILD_DIR}/Pokemon.o

${BUILD_DIR}/PokemonAquativo.o: ${INCLUDE_DIR}/PokemonAquativo.hpp ${SRC_DIR}/PokemonAquativo.cpp
	${CC} ${CFLAGS} -I ${INCLUDE_DIR} -c ${SRC_DIR}/PokemonAquativo.cpp -o ${BUILD_DIR}/PokemonAquativo.o

${BUILD_DIR}/PokemonEletrico.o: ${INCLUDE_DIR}/PokemonEletrico.hpp ${SRC_DIR}/PokemonEletrico.cpp
	${CC} ${CFLAGS} -I ${INCLUDE_DIR} -c ${SRC_DIR}/PokemonEletrico.cpp -o ${BUILD_DIR}/PokemonEletrico.o

${BUILD_DIR}/PokemonExplosivo.o: ${INCLUDE_DIR}/PokemonExplosivo.hpp ${SRC_DIR}/PokemonExplosivo.cpp
	${CC} ${CFLAGS} -I ${INCLUDE_DIR} -c ${SRC_DIR}/PokemonExplosivo.cpp -o ${BUILD_DIR}/PokemonExplosivo.o

${BUILD_DIR}/Treinador.o: ${INCLUDE_DIR}/Treinador.hpp ${SRC_DIR}/Treinador.cpp
	${CC} ${CFLAGS} -I ${INCLUDE_DIR} -c ${SRC_DIR}/Treinador.cpp -o ${BUILD_DIR}/Treinador.o

${BUILD_DIR}/Campeonato.o: ${INCLUDE_DIR}/Campeonato.hpp ${SRC_DIR}/Campeonato.cpp
	${CC} ${CFLAGS} -I ${INCLUDE_DIR} -c ${SRC_DIR}/Campeonato.cpp -o ${BUILD_DIR}/Campeonato.o

${BUILD_DIR}/main.o: ${SRC_DIR}/main.cpp
	${CC} ${CFLAGS} -I ${INCLUDE_DIR} -c ${SRC_DIR}/main.cpp -o ${BUILD_DIR}/main.o


clean:
	rm -f ${BUILD_DIR}/*

run: ${BUILD_DIR}/${TARGET}
	./${BUILD_DIR}/${TARGET}

