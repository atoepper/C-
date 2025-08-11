# Compiler and flags
CXX := c++
CXXFLAGS := -Wall -Wextra -Werror 
CXXFLAGS += -std=c++98

# Target executable
NAME := brain

# Source files and object files
SRC := main.cpp
OBJ := $(SRC:.cpp=.o)

# Rules
all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJ)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all
