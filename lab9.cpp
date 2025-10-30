#include <fstream>
#include <iostream>
#include <vector>
std::vector<std::vector<int>> addMatrices(const std::vector<std::vector<int>>& matrix1, const std::vector<std::vector<int>>& matrix2) {
	//Problem 2 - Add two matrices together and display result
	int n = matrix1.size();
	std::vector<std::vector<int>> result(n, std::vector<int>(n));

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			result[i][j] = matrix1[i][j] + matrix2[i][j];
		}
	}
	std::cout << "Matrix Sum:" << std::endl;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			std::cout << result[i][j] << " ";
		}
		std::cout << std::endl;
	}
	return result;
}

std::vector<std::vector<int>> multiplyMatrices(const std::vector<std::vector<int>>& matrix1, const std::vector<std::vector<int>>& matrix2) {
	int n = matrix1.size();
	std::vector<std::vector<int>> result(n, std::vector<int>(n, 0));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			for (int k = 0; k < n; k++) {
				result[i][j] += matrix1[i][k] * matrix2[k][j];
			}
		}
	}
	return result;
}
int sumDiagonalElements(const std::vector<std::vector<int>>& matrix) {
	int n = matrix.size();
	int sum = 0;
	for (int i = 0; i < n; i++) {
		sum += matrix[i][i];
		sum += matrix[i][n - i - 1];
	}
	return sum;
}
void swapRows(std::vector<std::vector<int>>& matrix, int row1, int row2) {
	std::swap(matrix[row1], matrix[row2]);
}
void swapColumns(std::vector<std::vector<int>>& matrix, int col1, int col2) {
	int n = matrix.size();
	for (int i = 0; i < n; i++) {
		std::swap(matrix[i][col1], matrix[i][col2]);
	}
}
void updateElement(std::vector<std::vector<int>>& matrix, int row, int col, int value) {
	matrix[row][col] = value;
}
int main() {
	//Problem 1 - Reading Matrices from a File
	int n;
	
	std::string filename;
	std::cout << "Enter the filename: ";
	std::cin >> filename;

	std::ifstream inputFile(filename);
	if (!inputFile.is_open()) {
		std::cerr << "Error: Unable to open file " << filename << std::endl;
		return 1;
	}
	inputFile >> n;

	std::vector<std::vector<int>> matrix1(n, std::vector<int>(n));
	std::vector<std::vector<int>> matrix2(n, std::vector<int>(n));

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			inputFile >> matrix1[i][j];
		}
	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			inputFile >> matrix2[i][j];
		}
	}

	std::cout << "Matrix 1:" << std::endl;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			std::cout << matrix1[i][j] << " ";
		}
		std::cout << std::endl;
	}

	//Problem 2
	std::vector<std::vector<int>> sum_matrix = addMatrices(matrix1, matrix2);
	std::cout << "Sum of Matrix 1 and 2:" << std::endl;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			std::cout << sum_matrix[i][j] << " ";
		}
		std::cout << std::endl;
	}
	//Problem 3
	std::vector<std::vector<int>> multiply_matrix = multiplyMatrices(matrix1, matrix2);
	std::cout << "Product of Matrix 1 and 2:" << std::endl;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			std::cout << multiply_matrix[i][j] << " ";
		}
		std::cout << std::endl;
	}
	//Problem 4
	int sum_of_diagonals = sumDiagonalElements(matrix1);
	std::cout << "Sum of Diagonals of Matrix 1: " << " ";
	std::cout << sum_of_diagonals << std::endl;
	//Problem 5
	std::vector<std::vector<int>> matrix3 = matrix1;
		swapRows(matrix3, 0, 1);
	std::cout << "Matrix 1 with rows 0 and 1 swapped: " << std::endl;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			std::cout << matrix3[i][j] << " ";
		}
		std::cout << std::endl;
	}
	//Problem 6
	std::vector<std::vector<int>> matrix5 = matrix1;
	swapColumns(matrix5, 0, 1);
	std::cout << "Matrix 1 with columns 0 and 1 swapped: " << std::endl;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			std::cout << matrix5[i][j] << " ";
		}
		std::cout << std::endl;
	}
	//Problem 7
	std::vector<std::vector<int>> matrix4 = matrix1;
	updateElement(matrix4, 0, 0, 100);
	std::cout << "Matrix 1 with the first item in the matrix updated to 100: " << std::endl;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			std::cout << matrix4[i][j] << " ";
		}
		std::cout << std::endl;
	}

	return 0;
}