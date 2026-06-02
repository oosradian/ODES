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

extern te_expr* compiled_expression;

/*
=========================================================
= FUNCTIONS												=
=========================================================
*/


void ODES_EulersMethod(void)
{
	ODES_FormatPrint("Euler's Method");

	for (int i = 0; i < num_iterations; i++)
	{
		initial_y = initial_y + step_size * te_eval(compiled_expression);
		initial_x = initial_x + step_size;
		printf("%8i\t%8lf\t%8lf\n", i, initial_x, initial_y);
	}
}