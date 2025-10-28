#include <ctype.h>
#include <sort.h>

void swap(char *a, char *b) {
  char temp = *a; // Stores the original value of the a address temporarily
  *a = *b;        // Exchanges the value of a with the value of b
  *b = temp;      // Sets the former a value to be the value of b
}

bool letters_in_order(char a, char b) {
  return tolower(a) <=
         tolower(b); // Compares the a and b, as lower-case letters, and is true
                     // if the a value is lower than the b value
}

bool numbers_in_ascending_order(char a, char b) {
  return a <= b;
} // This is for the number input, so there isn't a need for the tolower
  // function.

void bubble_sort(char *arr, int n, bool (*pair_is_in_order)(char, char)) {
  bool swapping_occurred; // Defines the bool swapping_occured
  do {
    swapping_occurred = false;
    for (int i = 1; i < n; i++) {
      if (!pair_is_in_order(arr[i - 1], arr[i])) {
        swap(&arr[i - 1], &arr[i]);
        swapping_occurred = true;
      }
    }

  } while (swapping_occurred);
}
