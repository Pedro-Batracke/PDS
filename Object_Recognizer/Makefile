# Compilador e flags
CXX := g++
CXXFLAGS := -Wall -Wextra -std=c++11 -g

# Diretórios
SRC_DIR := .
OBJ_DIR := obj
BIN_DIR := bin

# Arquivos fonte e objeto
SRC := $(wildcard $(SRC_DIR)/*.cpp)
OBJ := $(patsubst $(SRC_DIR)/%.cpp, $(OBJ_DIR)/%.o, $(SRC))

# Nome do executável final
TARGET := $(BIN_DIR)/Object_Recognizer

# Regra padrão
all: $(TARGET)

# Regra para gerar o executável
$(TARGET): $(OBJ)
	@mkdir -p $(BIN_DIR)
	$(CXX) $(CXXFLAGS) $^ -o $@
	@echo "✅ Build concluído: $(TARGET)"

# Regra para compilar cada .cpp em .o
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp
	@mkdir -p $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Limpar objetos e binários
clean:
	rm -rf $(OBJ_DIR) $(BIN_DIR)
	@echo "🧹 Diretórios de build limpos."

# Limpar apenas os objetos
clean_obj:
	rm -rf $(OBJ_DIR)
	@echo "🧹 Objetos (.o) removidos."

# Rodar o executável
run: all
	@echo "🚀 Executando..."
	@./$(TARGET)

.PHONY: all clean clean_obj run
