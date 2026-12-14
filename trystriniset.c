#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define COMMENT_BEGIN_CHAR '#'
#define CMDS_NUM 4

const char cmds[CMDS_NUM][4] = {"INI","SET", "TRY", "STR"};

int main(int argc, char* argv[])
{
	if(argc != 2)
	{
		fprintf(stderr, "Must be src file path argument!\n");
		return EXIT_FAILURE;
	}
	FILE* src_file = fopen(argv[1], "r");
	if(!src_file)
	{
		fprintf(stderr, "Error opening the src file!\n");
		return EXIT_FAILURE;
	}

	bool is_comment = false;
	bool is_mask = false;
	bool is_first_letter = true; 
	int cmd_char_cnt = 0;
	int ich = '\0';
	while((ich = fgetc(src_file)) != EOF)
	{
		if(ich == '\\' && !is_mask) is_mask = true;
		if(is_mask && ich != '\r')
		{
			is_mask = false;
		}
		else
		{
			if(ich == COMMENT_BEGIN_CHAR) is_comment = true;
			if(is_comment)
			{
				if(ich == '\n') is_comment = false;
			}
			else
			{
				// todo is_first_letter checking
				if(cmd_char_cnt == 0 && is_first_letter) 
				{
					for(int cmds_cnt = 0; cmds_cnt < CMDS_NUM; ++cmds_cnt)
					{
						
					}
				}
			}
		}
	}
	
	return EXIT_SUCCESS;
}
