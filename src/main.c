/**
 * @copyright Copyright (c) 2025 CSG Digital Grid Technology (Guangdong) Co., Ltd.
 * @author Xie Jinhui
 */
#include "main.h"



/**
 * @brief main
 *
 * @param argc
 * @param argv
 * @return int
 */
int main(int argc, char **argv)
{
	/* parse command line options */
	if (!getOptionParam(argc, argv))
	{
		//printf("main: getOptionParam error!\r\n");
		exit(-1);
	}

	return 0;
}
