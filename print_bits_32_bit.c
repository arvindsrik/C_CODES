#include<stdio.h>
#include<stdint.h>

void print_bits_32_bit(uint32_t value)
{

	int i;

	if(value == 0)
	{
		printf("00000000-00000000-00000000-00000000 \n");
		return;
	}

	for(i=31;i>=0;i--)
	{

		if(value&(1u<<i))
			printf("1");
		else
			printf("0");

		if((i%8==0)&&(i!=0))
			printf("-");

	}
	printf("\n");


}

int main()
{
	uint32_t data;
	scanf("%u",&data);

	print_bits_32_bit(data);

	return 0;
}
