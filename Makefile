CC = cc
CFLAGS = -Wall -Wextra -Werror
INCLUDES = -I./libs/minilibx-linux/ -I./include/ -I./src/internal \
		   -I./libs/libft/include/ -I./libs/libmem/include/
BUILD_DIR = ./build/
SRC_DIR = ./src/
LIB_DIR = ./libs/
NAME = ./so_long

SOURCES = $(addprefix $(SRC_DIR), main.c logger.c) \
		  $(addprefix $(SRC_DIR)vector/, vec2_op.c vec2_fop.c vec2_bool.c \
		  vec2_utils.c ) \
		  $(addprefix $(SRC_DIR)game/,  game_loop.c game_render.c \
		  game_setup.c game_mouse_hook.c game_key_hook.c game_free.c \
		  game_load_tileset.c game_render_world.c) \
		  $(addprefix $(SRC_DIR)world/, world_parse.c world_cell.c ) \
		  $(addprefix $(SRC_DIR)render/, tileset.c tileimage.c tileset_free.c \
		  ) 
OBJECTS = $(patsubst $(SRC_DIR)%.c, $(BUILD_DIR)%.o, $(SOURCES))

LDFLAGS = -L$(LIB_DIR)minilibx-linux/ -L$(LIB_DIR)libft/ -L$(LIB_DIR)libmem/
LDLIBS = -lm -lmem -lft -lmlx -lX11 -lXext

all: libs $(NAME)

libs:
	$(MAKE) -C $(LIB_DIR) BUILD_DIR=$(BUILD_DIR)

libs-debug:
	$(MAKE) -C $(LIB_DIR) debug BUILD_DIR=$(BUILD_DIR)

debug: CFLAGS += -g3 -fsanitize=address,undefined
debug: libs-debug $(NAME)

$(NAME): $(OBJECTS)
	$(CC) $(CFLAGS) $(INCLUDES) $(OBJECTS) $(LDFLAGS) $(LDLIBS) \
		-o $(NAME)

$(BUILD_DIR)%.o: $(SRC_DIR)%.c
	@mkdir -p $(dir $@)
	$(CC) -c $(CFLAGS) $(INCLUDES) $< -o $@

clean:
	$(MAKE) -C $(LIB_DIR) clean
	rm -rf $(BUILD_DIR)

fclean: clean
	$(MAKE) -C $(LIB_DIR) fclean
	rm -rf $(NAME)

.PHONY: libs all
