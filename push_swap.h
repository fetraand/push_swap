/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fetraand <fetraand@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 09:21:24 by fetraand          #+#    #+#             */
/*   Updated: 2026/04/16 10:44:51 by fetraand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include "ft_printf.h"

typedef enum e_stratege
{
	ADAPTIVE,
	SIMPLE,
	MEDIUM,
	COMPLEX,
}	t_stratege;

typedef struct s_bench
{
	int			isbench;
	int			ops_sa;
	int			ops_sb;
	int			ops_ss;
	int			ops_pa;
	int			ops_pb;
	int			ops_rb;
	int			ops_ra;
	int			ops_rr;
	int			ops_rra;
	int			ops_rrb;
	int			ops_rrr;
	int			tot_ops;
	char		*strategy;
	char		*complexity;
	t_stratege	strat;
}	t_bench;

typedef struct s_stack
{
	int				value;
	struct s_stack	*next;
}	t_stack;

typedef struct s_ctx
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	t_bench	bench;
}	t_ctx;

void	adaptive(t_ctx data);
void	simple(t_ctx data);
void	medium(t_ctx data);
void	complex(t_ctx data);
void	benchmark(t_ctx data, float disorder);
float	compute_disorder(t_stack **stack_a);

void	check_benchmark_strat(t_ctx *data, float disorder);

void	sa(t_stack **a, t_bench *bench);
void	sb(t_stack **b, t_bench *bench);
void	ss(t_ctx *data);
void	pa(t_ctx *data);
void	pb(t_ctx *data);
void	ra(t_stack **a, t_bench *bench);
void	rb(t_stack **b, t_bench *bench);
void	rr(t_ctx *data);
void	rra(t_stack **a, t_bench *bench);
void	rrb(t_stack **b, t_bench *bench);
void	rrr(t_ctx *data);

int		ft_lstsize(t_stack *stack);
t_stack	*ft_lstlast(t_stack *stack);
t_stack	*ft_lstnew(int value);
void	ft_lstadd_front(t_stack **stack, t_stack *new);
void	ft_lstadd_back(t_stack **lst, t_stack *new);

void	free_stack(t_stack **stack);

void	ft_error(t_stack **a, char **split);
void	free_arg(char **split);
void	parse_args(int argc, char **argv, t_ctx *data);
int		check_number(char *argv);
int		check_duplicate(t_stack *satck_a, int value);
char	**ft_split(char const *s, char c);
long	ft_atol(char *argv);

size_t	ft_strlen(const char *s);
void	ft_bzero(void *s, size_t n);
void	*ft_calloc(size_t nmemb, size_t size);
char	*ft_substr(char const *s, unsigned int start, size_t len);
char	*ft_strdup(const char *s);

void	max_index(t_stack **stack_a, t_bench *bench);
int		to_find_min_index(t_stack **stack_a);
int		to_find_max_index(t_stack **stack_a);

void	indexing(t_stack **stack_a);
void	sort_array(int *res, int size);
int		*get_index(t_stack **stack_a);

#endif
