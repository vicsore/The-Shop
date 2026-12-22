CC = g++
CC_FLAGS = -std=c++23

NAME := The\ Shop
SRCS := $(shell find src -name '*.cc')
OBJS := $(patsubst src/%.cc, build/%.o, $(SRCS))
DEPS := $(OBJS:.o=.d)

# Set name of the final executable
all: $(NAME)

# Compile final file
$(NAME): $(OBJS)
	$(CC) $(OBJS) -o "$@"

# Get all object files required for final compilation
build/%.o: src/%.cc
	mkdir -p $(dir $@)
	$(CC) $(CC_FLAGS) -c $< -o $@

-include $(DEPS)

clean:
	rm -rf build

rebuild: clean all

