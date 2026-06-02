/*
=========================================================
= INCLUDES												=
=========================================================
*/

#include "Application.h"

/*
=========================================================
= MACROS												=
=========================================================
*/

#define COMMAND_LINE_USAGE "[USAGE]: --iterations <%i>, --step_size <%f>, --initial_x <%f>, --initial_y <%f>"

/*
=========================================================
= GLOBAL VARIABLES										=
=========================================================
*/

double			step_size				= 0.0;
double			initial_x				= 0.0;
double			initial_y				= 0.0;
int				num_iterations			= 0;

static char		input_buffer[BUFSIZ]	= "\0";

/*
=========================================================
= FUNCTIONS												=
=========================================================
*/

int ODES_Main(int argc, char** argv)
{
	int line_error = 0;

	if (!ODES_ParseCommandLine(argc, argv))
	{
		puts(COMMAND_LINE_USAGE);
		return EXIT_FAILURE;
	}

	puts("Enter ordinary differential equation: ");
	ODES_ReadInput();

	if ((line_error = ODES_InitContext(input_buffer)) != 0)
	{
		printf("[ERROR]: line %i -> \"%c\"\n", line_error, input_buffer[line_error]);
		return EXIT_FAILURE;
	}


	/* TODO: Make sure we add the option to choose other methods later on instead of Euler's method alone. */
	ODES_EulersMethod();

	ODES_DestroyContext();

	return EXIT_SUCCESS;
}

bool ODES_ParseCommandLine(int argc, char** argv)
{
	if (argc <= 1 || argv == NULL)
	{
		return false;
	}

	for (int i = 1; i < argc; ++i)
	{
		if (strcmp(argv[i], "--iterations") == 0)
		{
			num_iterations = atoi(argv[i + 1]);
		}
		else if (strcmp(argv[i], "--step_size") == 0)
		{
			step_size = atof(argv[i + 1]);
		}
		else if (strcmp(argv[i], "--initial_x") == 0)
		{
			initial_x = atof(argv[i + 1]);
		}
		else if (strcmp(argv[i], "--initial_y") == 0)
		{
			initial_y = atof(argv[i + 1]);
		}
	}

	return true;
}

inline int ODES_ReadInt(void)
{
	memset(input_buffer, 0, sizeof(input_buffer));
	fgets(input_buffer, sizeof(input_buffer), stdin);
	return atoi(input_buffer);
}

inline double ODES_ReadDouble(void)
{
	memset(input_buffer, 0, sizeof(input_buffer));
	fgets(input_buffer, sizeof(input_buffer), stdin);
	return atof(input_buffer);
}

inline void ODES_ReadInput(void)
{
	memset(input_buffer, 0, sizeof(input_buffer));
	fgets(input_buffer, sizeof(input_buffer), stdin);
}