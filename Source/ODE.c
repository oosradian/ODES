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

/* These variables are defined in "Application.c"; if you change them here, you must also change them there as well! */
extern double		initial_x;
extern double		initial_y;

static te_variable	list_of_variables[2]	=
{
	{ "x", &initial_x },
	{ "y", &initial_y }
};

static te_expr*		compiled_expression		= NULL;

/*
=========================================================
= FUNCTIONS												=
=========================================================
*/

int ODES_InitContext(const char* ode_text)
{
	int error_code = 0;
	compiled_expression = te_compile(ode_text, list_of_variables, sizeof(list_of_variables) / sizeof(te_variable), &error_code);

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

double ODE_EvaluateODE(void)
{
	return te_eval(compiled_expression);
}