#include <stdio.h>
#include "arithmetic_operations.h"
int main()
{
	int sum, product,diff;
	sum=add(3,4);
	printf("Sum is : %d\n",sum);
	product=mul(3,4);
	printf("Product is : %d\n",product);
	diff=sub(3,4);
	printf("Product is : %d\n",diff);
	return 0;
}
