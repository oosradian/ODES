/*
=========================================================
= INCLUDES												=
=========================================================
*/

/* -- PROJECT -- */

#include "Application.h"

/* -- DEPENDENCIES -- */

#include <tinyexpr.h>

/*
=========================================================
= GLOBAL VARIABLES										=
=========================================================
*/

static te_variable	list_of_variables[2]	=
{
	{ "x", &initial_x },
	{ "y", &initial_y }
};

te_expr*		compiled_expression		= NULL;

/*
=========================================================
= FUNCTIONS												=
=========================================================
*/

int ODES_InitContext(const char* ode_text)
{
	int error_code = 0;
	
	compiled_expression = te_compile
	(
		ode_text, 
		list_of_variables, 
		sizeof(list_of_variables) / sizeof(te_variable), 
		&error_code
	);

	if (!compiled_expression)
	{
		return error_code;
	}

	return 0;
}

void ODES_DestroyContext(void)
{
	te_free(compiled_expression);
}

void ODES_FormatPrint(const char* method_name)
{
	puts("----------------------------------------------------------------------");
	printf("%35s\n", method_name);
	puts("----------------------------------------------------------------------");
	printf("Initial X Value:\t%lf\n",		initial_x);
	printf("Initial Y Value:\t%lf\n",		initial_y);
	printf("Step Size (Delta-T):\t%lf\n",	step_size);
	printf("Number of Iterations:\t%i\n",	num_iterations);
	puts("----------------------------------------------------------------------");
	printf("%8s\t%8s\t%8s\n", "i", "x", "y");
	puts("----------------------------------------------------------------------");
}
