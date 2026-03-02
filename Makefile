CXX=g++
CXXFLAGS=-Wall -g
RM=rm -f
OBJ_DIR=obj
SRC_DIR=src

my_agenda : $(OBJ_DIR)/main.o $(OBJ_DIR)/input.o $(OBJ_DIR)/event.o $(OBJ_DIR)/date.o $(OBJ_DIR)/agenda.o $(OBJ_DIR)/output.o
	$(CXX) -o my_agenda $(OBJ_DIR)/main.o $(OBJ_DIR)/input.o $(OBJ_DIR)/event.o $(OBJ_DIR)/date.o $(OBJ_DIR)/agenda.o $(OBJ_DIR)/output.o

$(OBJ_DIR)/main.o : $(SRC_DIR)/main.cpp $(SRC_DIR)/input.hpp $(SRC_DIR)/event.hpp $(SRC_DIR)/date.hpp $(SRC_DIR)/agenda.hpp $(SRC_DIR)/output.hpp | $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(OBJ_DIR)/input.o : $(SRC_DIR)/input.cpp $(SRC_DIR)/input.hpp $(SRC_DIR)/agenda.hpp | $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(OBJ_DIR)/event.o : $(SRC_DIR)/event.cpp $(SRC_DIR)/event.hpp $(SRC_DIR)/date.hpp $(SRC_DIR)/agenda.hpp $(SRC_DIR)/input.hpp $(SRC_DIR)/output.hpp | $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(OBJ_DIR)/date.o : $(SRC_DIR)/date.cpp $(SRC_DIR)/date.hpp $(SRC_DIR)/input.hpp | $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(OBJ_DIR)/agenda.o : $(SRC_DIR)/agenda.cpp $(SRC_DIR)/agenda.hpp $(SRC_DIR)/event.hpp $(SRC_DIR)/input.hpp $(SRC_DIR)/date.hpp | $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(OBJ_DIR)/output.o : $(SRC_DIR)/output.cpp $(SRC_DIR)/output.hpp $(SRC_DIR)/event.hpp $(SRC_DIR)/date.hpp $(SRC_DIR)/agenda.hpp | $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)

clean :
	$(RM) my_agenda $(OBJ_DIR)/*.o
	rmdir $(OBJ_DIR)
