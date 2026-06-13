#pragma once



void reverseBytes(char* inputBytes, int size, char* hexOutput)
{
	for (int i = 0; i < size; i++)
	{
		*(hexOutput + i) = *(inputBytes + size - 1 - i);
	}
}
