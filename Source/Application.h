#ifndef APPLICATION_H
#define APPLICATION_H

#ifdef __cplusplus
extern "C" {
#endif /* __cplusplus */

/*
=========================================================
= INCLUDES												=
=========================================================
*/

#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*
=========================================================
= MACROS												=
=========================================================
*/

#define UNUSED(X) ((void) X)

/*
=========================================================
= FUNCTIONS												=
=========================================================
*/

/* -- APPLICATION -- */

int		ODES_Main				(int argc, char** argv);
bool	ODES_ParseCommandLine	(int argc, char** argv);

int		ODES_ReadInt			(void);
double	ODES_ReadDouble			(void);
void	ODES_ReadInput			(void);

/* -- EULER -- */

void	ODES_EulersMethod		(double initial_value);

/* -- ODE -- */

int		ODES_InitContext			(const char* ode_text);
void	ODES_DestroyContext		(void);
double	ODE_EvaluateODE			(void);



#ifdef __cplusplus
};
#endif /* __cplusplus */

#endif /* !APPLICATION_H */