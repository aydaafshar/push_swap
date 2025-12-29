# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ayda <ayda@student.42.fr>                  +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/18 14:07:17 by ayda              #+#    #+#              #
#    Updated: 2025/12/18 14:07:39 by ayda             ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Compiler
CC			= cc
CFLAGS		= -Wall -Wextra -Werror

# Directories
SRCDIR		= src
ALGDIR		= src/algorithm
INSDIR		= src/instructions
STACKDIR	= src/stack
OBJDIR		= objects
INCDIR		= include

LIBFTDIR	= libft
LIBFT		= $(LIBFTDIR)/libft.a

# Sources
SRCS = \
	$(SRCDIR)/push_swap.c \
	$(ALGDIR)/radix_sort.c \
	$(ALGDIR)/small_sort.c \
	$(INSDIR)/push.c \
	$(INSDIR)/rotate.c \
	$(INSDIR)/rrotate.c \
	$(INSDIR)/swap.c \
	$(STACKDIR)/stack_init.c \
	$(STACKDIR)/stack_utils.c

# Objects
OBJS = $(SRCS:%.c=$(OBJDIR)/%.o)

# Output
NAME = push_swap

# Rules
all: $(LIBFT) $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -L$(LIBFTDIR) -lft -o $(NAME)

$(OBJDIR)/%.o: %.c
	mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -I$(INCDIR) -I$(LIBFTDIR)/include -c $< -o $@

$(LIBFT):
	make -C $(LIBFTDIR)

clean:
	rm -rf $(OBJDIR)
	make -C $(LIBFTDIR) clean

fclean: clean
	rm -f $(NAME)
	make -C $(LIBFTDIR) fclean

re: fclean all

.PHONY: all clean fclean re