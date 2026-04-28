NAME        = get_next_line.a
NAME_BONUS  = get_next_line_bonus.a

CC          = cc
CFLAGS      = -Wall -Wextra -Werror
BUFFER_SIZE = 42
D_FLAG      = -D BUFFER_SIZE=$(BUFFER_SIZE)

SRCS        = get_next_line.c get_next_line_utils.c
OBJS        = $(SRCS:.c=.o)

SRCS_BONUS  = get_next_line_bonus.c get_next_line_utils_bonus.c
OBJS_BONUS  = $(SRCS_BONUS:.c=.o)

DEF_COLOR   = \033[0;39m
YELLOW      = \033[0;93m
GREEN       = \033[0;92m
CYAN        = \033[0;96m

all: $(NAME)

$(NAME): $(OBJS)
	@ar -rcs $(NAME) $(OBJS)
	@echo "$(GREEN)get_next_line compiled successfully!$(DEF_COLOR)"

bonus: $(NAME_BONUS)

$(NAME_BONUS): $(OBJS_BONUS)
	@ar -rcs $(NAME_BONUS) $(OBJS_BONUS)
	@echo "$(CYAN)get_next_line bonus compiled successfully!$(DEF_COLOR)"

%.o: %.c
	@echo "$(YELLOW)Compiling: $< $(DEF_COLOR)"
	@$(CC) $(CFLAGS) $(D_FLAG) -c $< -o $@

clean:
	@rm -f $(OBJS) $(OBJS_BONUS)
	@echo "$(YELLOW)Object files removed.$(DEF_COLOR)"

fclean: clean
	@rm -f $(NAME) $(NAME_BONUS)
	@echo "$(YELLOW)Library files removed.$(DEF_COLOR)"

re: fclean all

.PHONY: all bonus clean fclean re
