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

#define COMMAND_LINE_USAGE "[USAGE]: --step_size <%f>, --initial_x <%f>, --initial_y <%f>"

/*
=========================================================
= GLOBAL VARIABLES										=
=========================================================
*/

static char		input_buffer[BUFSIZ]	= "\0";

static double	step_size				= 0.0;
static double	initial_x				= 0.0;
static double	initial_y				= 0.0;

/*
=========================================================
= FUNCTIONS												=
=========================================================
*/

int ODES_Main(int argc, char** argv)
{
	if (!ODES_ParseCommandLine(argc, argv))
	{
		puts(COMMAND_LINE_USAGE);
		return EXIT_FAILURE;
	}

	puts("Enter ordinary differential equation: ");
	ODES_ReadInput();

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
		if (strcmp(argv[i], "--step_size") == 0)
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

int ODES_ReadInt(void)
{
	memset(input_buffer, 0, sizeof(input_buffer));
	fgets(input_buffer, sizeof(input_buffer), stdin);
	int read_int = atoi(input_buffer);
	return read_int;
}

double ODES_ReadDouble(void)
{
	memset(input_buffer, 0, sizeof(input_buffer));
	fgets(input_buffer, sizeof(input_buffer), stdin);
	double read_double = atof(input_buffer);
	return read_double;
}

void ODES_ReadInput(void)
{
	memset(input_buffer, 0, sizeof(input_buffer));
	fgets(input_buffer, sizeof(input_buffer), stdin);
}