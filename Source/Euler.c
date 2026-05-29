/*
=========================================================
= INCLUDES												=
=========================================================
*/

#include "Application.h"

/*
=========================================================
= GLOBAL VARIABLES										=
=========================================================
*/

/* These variables are defined in "Application.c"; if you change them here, you must also change them there as well! */

extern double initial_x;
extern double initial_y;
extern double step_size;

/*
=========================================================
= FUNCTIONS												=
=========================================================
*/

void ODES_EulersMethod(double initial_value)
{
	for (int i = 0; i < 10; i++)
	{
		initial_y = initial_value + step_size * ODE_EvaluateODE();
		initial_x += initial_x;
		printf("%lf\n", initial_y);
	}
}