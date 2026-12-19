#include <stdio.h>
#include <stdlib.h>

#include "forgeflags/forgeFlags.h"
#include "utils/lilFile.h"


// Flags
FLAG f_long;
FLAG f_verbose;
FLAGS_LIST f_list = {0};

void initFlags()
{
	startFlag(&f_long, 'l', "long", false, false);
	startFlag(&f_verbose, 'v', "verbose", false, false);

	addFlagToList(&f_list, &f_long);
	addFlagToList(&f_list, &f_verbose);
}

int main(int argc, char** argv)
{
    // Flags
    initFlags();
	ERROR_OUT err = {0};
	argv = analizeArgs(argv, argc, &f_list, &argc, &err);
	if(err.errorType != NO_ERROR)
	{
		char* errorText = "Unknown flag";
		if(err.errorType == NO_ARGUMENT) errorText = "No argument";

		printf("Error at: %s.\n %s\n", err.tokenValue, errorText);
		free(argv);
		return 1;
	}

    // Open File

    FILE* fptr;
    fptr = fopen(argv[1], "r");

    LIL_FILE flil = openLilFile(fptr);

    for (int i = 0; i < flil.count; i++)
    {
        printf("%s", flil.line[i]);
    }
    putchar('\n');
    
    return 0;
}