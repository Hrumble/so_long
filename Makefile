CC = cc
CFLAGS = -Wall -Wextra -Werror
INCLUDES = -I./libs/minilibx-linux/ -I./include/ -I./src/internal \
		   -I./libs/libft/include/
BUILD_DIR = ./build/
SRC_DIR = ./src/
LIB_DIR = ./libs/
NAME = ./so_long

SOURCES = $(addprefix $(SRC_DIR), main.c)
OBJECTS = $(patsubst $(SRC_DIR)%.c, $(BUILD_DIR)%.o, $(SOURCES))

LDFLAGS = -L$(LIB_DIR)minilibx-linux/ -L$(LIB_DIR)libft/ -L$(LIB_DIR)libmem/
LDLIBS = -lmem -lmlx -lX11 -lXext -lft

all: libs $(NAME)

libs:
	$(MAKE) -C $(LIB_DIR) BUILD_DIR=$(BUILD_DIR)

$(NAME): $(OBJECTS)
	$(CC) $(CFLAGS) $(INCLUDES) $(OBJECTS) $(LDFLAGS) $(LDLIBS) \
		-o $(NAME)

$(BUILD_DIR)%.o: $(SRC_DIR)%.c
	@mkdir -p $(BUILD_DIR)
	$(CC) -c $(CFLAGS) $(INCLUDES) $< -o $@

clean:
	$(MAKE) -C $(LIB_DIR) clean
	rm -rf $(BUILD_DIR)

fclean: clean
	$(MAKE) -C $(LIB_DIR) fclean
	rm -rf $(NAME)

.PHONY: libs all
