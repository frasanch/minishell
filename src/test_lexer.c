/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_lexer.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frasanch <frasanch@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 10:00:25 by frasanch          #+#    #+#             */
/*   Updated: 2025/10/06 10:00:26 by frasanch         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

int	main(int argc, char **argv)
{
	t_token	*tokens;

	if (argc != 2)
	{
		printf("Usage: ./lexer_tester \"<input_string>\"\n");
		return (1);
	}
	tokens = lexer(argv[1]);
	print_tokens(tokens);
	free_tokens(tokens);
	return (0);
}
