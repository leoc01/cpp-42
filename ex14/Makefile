# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/04/07 15:09:01 by lbuscaro          #+#    #+#              #
#    Updated: 2026/05/07 17:12:00 by lbuscaro         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Target
NAME = sed

# Tools
CXX = c++
CXXFLAGS = -Wall -Werror -Wextra -std=c++98
GDB = -g
RM = rm -rf

# Directories
BUILD_DIR = build
SRC_DIR = src

# Source files
FILES = main.cpp

# Fullpath for source and objects
SRC := $(addprefix $(SRC_DIR)/,$(FILES))
OBJ := $(addprefix $(BUILD_DIR)/,$(FILES:.cpp=.o))

# Rules
all: file.txt $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

$(BUILD_DIR)/%.o: $(SRC_DIR)/%.cpp | $(BUILD_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

debug: CXXFLAGS += -g
debug: fclean all

clean:
	$(RM) $(BUILD_DIR)

fclean: clean
	$(RM) $(NAME) *.replace file.txt

re: fclean all

file.txt:
	@echo "My evaluator is username\n\
\n\
username is doing an amazing evaluation.\n\
\n\
This is to show username that this function works\n\
perfectly when the string to replace is on the\n\
beginning, on the end, and also when repeates on\n\
the same line.\n\
\n\
username: 'great function lbuscaro, i am username,\n\
and you are aproved on CPP 01.'" > file.txt
	
.PHONY: all clean fclean re debug
