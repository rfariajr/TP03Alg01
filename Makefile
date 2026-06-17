SRC_DIR := src
OBJ_DIR := obj
INCLUDE_DIR := include

EXEC := tp03

SRCS := $(wildcard $(SRC_DIR)/*.cpp)
OBJS := $(SRCS:$(SRC_DIR)/%.cpp=$(OBJ_DIR)/%.o)

CXXFLAGS := -I$(INCLUDE_DIR) -Wall -g

all: $(EXEC)

$(EXEC): $(OBJS)
	g++ $(OBJS) -o $(EXEC)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp
	@mkdir -p $(OBJ_DIR)
	g++ $(CXXFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ_DIR) $(EXEC)
