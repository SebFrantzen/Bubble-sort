#include <sort.h>
#include <stdio.h>

// Defines the array for letters we want to sort
char letter_arr[] = {'z', 'S', 's', 'a'};
int letter_length = sizeof(letter_arr) / sizeof(letter_arr[0]);

// defines the array of numbers we want to sort
char number_arr[] = {4, -1, 2, 9};
int number_length = sizeof(number_arr) / sizeof(number_arr[0]);

int main() {

  // Prints the original letter input
  printf("Original letter input: ");
  for (int i = 0; i < letter_length;
       i++) // Runs the loop for every letter in the array until letter_length
            // is reached
    printf("%c ", letter_arr[i]); // Prints the letter at index i
  printf("\n");

  // Prints the sorted order
  bubble_sort(letter_arr, letter_length, letters_in_order);
  printf("Letters sorted alphabetically: ");
  for (int i = 0; i < letter_length; i++)
    printf("%c ", letter_arr[i]);
  printf("\n");

  printf("\n"); // Extra space for easier readability

  // Prints the original number input
  printf("Original number input: ");
  for (int i = 0; i < number_length; i++)
    printf("%d ", (int)number_arr[i]);
  printf("\n");

  // Prints the sorted order
  bubble_sort(number_arr, number_length, numbers_in_ascending_order);
  printf("Numbers in ascending order: ");
  for (int i = 0; i < number_length; i++)
    printf("%d ", (int)number_arr[i]);

  return 0;
}