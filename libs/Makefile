LIBS = ./minilibx-linux/ ./libft/ ./libmem/

all: init-submodules
	for lib in $(LIBS); do \
		$(MAKE) -C $$lib; \
	done

debug:
	for lib in $(LIBS); do \
		$(MAKE) -C $$lib debug || $(MAKE) -C $$lib; \
	done

init-submodules:
	git submodule update --init --recursive

clean:
	for lib in $(LIBS); do \
		$(MAKE) -C $$lib clean; \
	done

fclean:
	for lib in $(LIBS); do \
		$(MAKE) -C $$lib fclean; \
	done

re:
	for lib in $(LIBS); do \
		$(MAKE) -C $$lib re; \
	done
