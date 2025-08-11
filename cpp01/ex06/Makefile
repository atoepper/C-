# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: atoepper <atoepper@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/06/13 12:38:17 by atoepper          #+#    #+#              #
#    Updated: 2024/11/13 12:06:32 by atoepper         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = harl_filter

SRC_DIR = srcs
SRC = main.cpp Harl.cpp
SRC := $(patsubst %.cpp, $(SRC_DIR)/%.cpp, $(SRC))

# Compiler and Flags
CPP = c++
CPPFLAGS = -Wall -Wextra -Werror
CPPFLAGS += -std=c++98 
CPPFLAGS += -Iincl/
CPPFLAGS += -g -fPIE
CPPFLAGS += -DDEBUG=1

OBJ_DIR = .obj
OBJ = $(patsubst $(SRC_DIR)/%.cpp, $(OBJ_DIR)/%.o, $(SRC))
OBJ_TEST = $(filter-out $(OBJ_DIR)/main.o,$(OBJ))

all: $(NAME)

run: all
	./$(NAME)

$(NAME): $(OBJ)
	$(CPP) $(CPPFLAGS) $(OBJ) -o $(NAME)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp
	mkdir -p $(dir $@)
	$(CPP) $(CPPFLAGS) -c $< -o $@
	
clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME) 

re: fclean
	$(MAKE) all

# ===== Utils =====
v: $(NAME)
	valgrind --leak-check=full ./$(NAME)

vf: $(NAME)
	valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes ./$(NAME)

.PHONY: all clean fclean re run v vf