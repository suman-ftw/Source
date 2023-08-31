#include<stdio.h>

int main()
{
	// initializing the 3-dimensional array
	int x[4][3][2] =
	{
		{ {0,1}, {2,3}, {4,5} },
		{ {6,7}, {8,9}, {10,11} },
		{ {12,13}, {14,15}, {16,17} },
		{ {18,19}, {20,21}, {22,23} }
	};

	// output each element's value
	for (int i = 0; i < 4; ++i)
	{
		for (int j = 0; j < 3; ++j)
		{
			for (int k = 0; k < 2; ++k)
			{
				printf("\nElement at x[%d][%d][%d] = %d",i,j,k, x[i][j][k]);		// in 'x' array [2] element then [3] then [4] defined 
				printf("");								// so first forloop 'i' will run = 2, 'j' will = 3 'k' will = 2 times. So we defined x[i][j][k]
			}
		}																// jb tak andar wla for loop complete nhi ho jata it will not go to outside
	}
	return 0;
}
