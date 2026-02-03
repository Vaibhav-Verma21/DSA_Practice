#include <iostream>
using namespace std;

bool isPresent(int arr[][3], int rows, int cols, int target) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (arr[i][j] == target) {
                return true;
            }
        }
    }
    return false;
}

/**
 * @brief Main function that demonstrates a 2D array search operation.
 * 
 * This function:
 * 1. Prompts the user to input the dimensions (rows and columns) of a 2D array
 * 2. Dynamically creates a 2D array based on user input
 * 3. Accepts array elements from the user via standard input
 * 4. Prompts the user to enter a target value to search for
 * 5. Calls the isPresent() function to determine if the target exists in the array
 * 6. Displays an appropriate message indicating whether the target was found or not
 * 
 * @return int - Returns 0 upon successful execution
 * 
 * @note This code uses Variable Length Arrays (VLA), which is a C99 feature
 *       and not standard C++. Consider using std::vector for better portability:
 *       std::vector<std::vector<int>> arr(rows, std::vector<int>(cols));
 */
int main() {
    int rows, cols, target;
    
    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;
    
    int arr[rows][cols];
    
    cout << "Enter array elements:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> arr[i][j];
        }
    }
    
    cout << "Enter target to search: ";
    cin >> target;
    
    if (isPresent(arr, rows, cols, target)) {
        cout << "Target found!\n";
    } else {
        cout << "Target not found!\n";
    }
    
    return 0;
}