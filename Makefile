NAME		= push_swap
BONUS		= checker

CC		= cc
CFLAGS		= -Wall -Wextra -Werror
INCLUDES	= -I. -Ilibft -Ift_printf -Ignl -Ialgos -Imain -Ioperations -Iutils -Ibonus

LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a
LIBFT_SRCS	= $(LIBFT_DIR)/ft_atoi.c \
		  $(LIBFT_DIR)/ft_bzero.c \
		  $(LIBFT_DIR)/ft_calloc.c \
		  $(LIBFT_DIR)/ft_isalnum.c \
		  $(LIBFT_DIR)/ft_isalpha.c \
		  $(LIBFT_DIR)/ft_isascii.c \
		  $(LIBFT_DIR)/ft_isdigit.c \
		  $(LIBFT_DIR)/ft_isprint.c \
		  $(LIBFT_DIR)/ft_itoa.c \
		  $(LIBFT_DIR)/ft_lstadd_back.c \
		  $(LIBFT_DIR)/ft_lstadd_front.c \
		  $(LIBFT_DIR)/ft_lstclear.c \
		  $(LIBFT_DIR)/ft_lstdelone.c \
		  $(LIBFT_DIR)/ft_lstiter.c \
		  $(LIBFT_DIR)/ft_lstlast.c \
		  $(LIBFT_DIR)/ft_lstmap.c \
		  $(LIBFT_DIR)/ft_lstnew.c \
		  $(LIBFT_DIR)/ft_lstsize.c \
		  $(LIBFT_DIR)/ft_memchr.c \
		  $(LIBFT_DIR)/ft_memcmp.c \
		  $(LIBFT_DIR)/ft_memcpy.c \
		  $(LIBFT_DIR)/ft_memmove.c \
		  $(LIBFT_DIR)/ft_memset.c \
		  $(LIBFT_DIR)/ft_putchar_fd.c \
		  $(LIBFT_DIR)/ft_putendl_fd.c \
		  $(LIBFT_DIR)/ft_putnbr_fd.c \
		  $(LIBFT_DIR)/ft_putstr_fd.c \
		  $(LIBFT_DIR)/ft_split.c \
		  $(LIBFT_DIR)/ft_strchr.c \
		  $(LIBFT_DIR)/ft_strdup.c \
		  $(LIBFT_DIR)/ft_striteri.c \
		  $(LIBFT_DIR)/ft_strjoin.c \
		  $(LIBFT_DIR)/ft_strlcat.c \
		  $(LIBFT_DIR)/ft_strlcpy.c \
		  $(LIBFT_DIR)/ft_strlen.c \
		  $(LIBFT_DIR)/ft_strmapi.c \
		  $(LIBFT_DIR)/ft_strncmp.c \
		  $(LIBFT_DIR)/ft_strnstr.c \
		  $(LIBFT_DIR)/ft_strrchr.c \
		  $(LIBFT_DIR)/ft_strtrim.c \
		  $(LIBFT_DIR)/ft_substr.c \
		  $(LIBFT_DIR)/ft_tolower.c \
		  $(LIBFT_DIR)/ft_toupper.c
LIBFT_OBJS	= $(LIBFT_SRCS:.c=.o)

PRINTF_DIR	= ft_printf
PRINTF_LIB	= $(PRINTF_DIR)/libftprintf.a
PRINTF_SRCS	= $(PRINTF_DIR)/ft_printf.c \
		  $(PRINTF_DIR)/ft_printf_char.c \
		  $(PRINTF_DIR)/ft_printf_hex.c \
		  $(PRINTF_DIR)/ft_printf_nbr.c \
		  $(PRINTF_DIR)/ft_printf_ptr.c \
		  $(PRINTF_DIR)/ft_printf_str.c \
		  $(PRINTF_DIR)/ft_printf_unsigned.c
PRINTF_OBJS	= $(PRINTF_SRCS:.c=.o)

CORE_SRCS	= benchmark.c \
		  disorder.c \
		  algos/complex_sort.c \
		  algos/medium_sort.c \
		  algos/radix_pass.c \
		  algos/simple_sort.c \
		  operations/operations.c \
		  utils/stack_utils.c \
		  utils/stack_utils2.c \
		  main/input_flags.c \
		  main/main_utils.c \
		  main/main_utils2.c \
		  main/main_utils3.c\
		  main/stack_validation.c

SRCS		= $(CORE_SRCS) main/main.c

BONUS_SRCS	= $(CORE_SRCS) \
		  gnl/get_next_line.c \
		  gnl/get_next_line_utils.c \
		  bonus/checker.c \
		  bonus/checker_parse.c \
		  bonus/checker_error.c \
		  bonus/read_instructions.c

OBJS		= $(SRCS:.c=.o)
BONUS_OBJS	= $(BONUS_SRCS:.c=.o)

all: $(NAME)

bonus: $(BONUS)

$(LIBFT): $(LIBFT_OBJS)
	ar rcs $@ $(LIBFT_OBJS)

$(PRINTF_LIB): $(PRINTF_OBJS)
	ar rcs $@ $(PRINTF_OBJS)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

$(NAME): $(OBJS) $(LIBFT) $(PRINTF_LIB)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) $(PRINTF_LIB) -o $(NAME)

$(BONUS): $(BONUS_OBJS) $(LIBFT) $(PRINTF_LIB)
	$(CC) $(CFLAGS) $(BONUS_OBJS) $(LIBFT) $(PRINTF_LIB) -o $(BONUS)

clean:
	rm -f $(OBJS) $(BONUS_OBJS) $(LIBFT_OBJS) $(PRINTF_OBJS)

fclean: clean
	rm -f $(NAME) $(BONUS) $(LIBFT) $(PRINTF_LIB)

re: fclean all

.PHONY: all bonus clean fclean re