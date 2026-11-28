# ==========================================
# MAKEFILE - CAIXA ELETRONICO
# ==========================================
#   make        -> compila o programa
#   make run    -> compila e executa
#   make clean  -> remove objetos e executavel

CXX      := g++
CXXFLAGS := -std=c++11 -Wall -Wextra -Iinclude -MMD -MP

SRC_DIR  := src
BUILD    := build

# Windows (MinGW) define OS=Windows_NT automaticamente
ifeq ($(OS),Windows_NT)
    TARGET := caixaluan.exe
    MKDIR  := mkdir
    RMDIR  := rmdir /S /Q
else
    TARGET := caixaluan
    MKDIR  := mkdir -p
    RMDIR  := rm -rf
endif

# Lista automatica de fontes e objetos correspondentes
SRCS := $(wildcard $(SRC_DIR)/*.cpp)
OBJS := $(patsubst $(SRC_DIR)/%.cpp,$(BUILD)/%.o,$(SRCS))
DEPS := $(OBJS:.o=.d)

.PHONY: all run clean

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

$(BUILD)/%.o: $(SRC_DIR)/%.cpp | $(BUILD)
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(BUILD):
	$(MKDIR) $(BUILD)

run: all
	./$(TARGET)

clean:
	$(RMDIR) $(BUILD)
	$(RM) $(TARGET)

-include $(DEPS)