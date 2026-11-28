#include <iostream> // Include the input-output stream library


/*
To do
- get permutations of ingredients  
  - permutations[5040][7]  where 5040 is factorial(7)
*/


bool read_inputs(int* ingredients, int* pointer_target, bool verbose)
{
	bool input_ok;

	std::cout << "What are the ingredients (6 positive integers separated by spaces)?" << std::endl;
	input_ok = scanf_s("%i%i%i%i%i%i", ingredients, ingredients + 1, ingredients + 2, ingredients + 3, ingredients + 4, ingredients + 5) == 6; // 6 inputs provided

	if (input_ok)
	{
		std::cout << "What is the target (1 positive integer)?" << std::endl;
		input_ok = input_ok && scanf_s("%i", pointer_target) == 1; // 1 input provided
	}

	if (verbose)
	{
		if (input_ok)
		{
			printf("\ntarget is %i ", pointer_target[0]);
			printf("\ningredients are ");
			for (int looper = 0; looper < 6; looper++)
				printf(" %i ", ingredients[looper]);
		}
		else
			printf("Invalid inputs");
	}

	return input_ok;
}

int main() 
{
	int ingredients[7]; // first 6 entries from users and last one will be 0
	int target;

	ingredients[6] = 0;

	bool input_ok = read_inputs(ingredients, &target, true);

	return input_ok ? 0 : 1; // 0 indicates successful program termination
}

//
//int main() {
//	std::cout << "Hello, World!" << std::endl; // Print "Hello, World!" to the console
//	return 0; // Indicate successful program termination
//}