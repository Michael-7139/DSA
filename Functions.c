#include <stdio.h>
int isPrimeNumber(int num) {
	if (num < 2) return 0; // 0 and 1 are not prime numbers
	for (int i = 2; i * i <= num; i++) {
		if (num % i == 0) return 0; // Not a prime number
	}
	return 1; // Is a prime number
}
int sumArr(int a[], int n) {
	int sum = 0;
	for (int i = 0; i < n; i++) {
		sum += a[i];
	}
	return sum;
}
float mean(int a[], int n) {
	float sum = 0;
	for (int i = 0; i < n; i++) {
		sum += a[i];
	}
	return sum / n;
}
void initiateArr(int a[], int n) {
	for (int i = 0; i < n; i++) {
		a[i] = 0;
	}
}
int getMax(int a[], int n) {
	int max = a[0];
	for (int i = 1; i < n; i++) {
		if (a[i] > max) {
			max = a[i];
		}
	}
	return max;
}
int getMin(int a[], int n) {
	int min = a[0];
	for (int i = 1; i < n; i++) {
		if (a[i] < min) {
			min = a[i];
		}
	}
	return min;
}
int arrLength(int a[]) {
	return sizeof(a) / sizeof(a[0]);
}
int factorial(int n) {
	if (n < 0) {
		return -1; // Return -1 to indicate an error
	}
	int result = 1;
	for (int i = 1; i <= n; i++) {
		result *= i;
	}
	return result;
}
double squareroot(double square)
{
	double root = square / 3;
	int i;
	if (square <= 0) return 0;
	for (i = 0; i < 32; i++)
		root = (root + square / root) / 2;
	return root;
}
void swap(int* a, int* b) {
	int temp = *a;
	*a = *b;
	*b = temp;
}
double power(double base, int exponent) {
	double result = 1.0;
	int i;
	if (exponent < 0) {
		base = 1 / base;
		exponent = -exponent;
	}
	for (i = 0; i < exponent; i++) {
		result *= base;
	}
	return result;
}
float converge2DTo1D(int arr2D[][100], int n, int m, int arr1D[]) {
	int index = 0;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			arr1D[index++] = arr2D[i][j];
		}
	}
	return 0;
}
float input2DArray(int arr2D[][100], int n, int m) {
	printf("Nhap cac phan tu cua mang:\n");
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			scanf_s("%d", &arr2D[i][j]);
		}
	}
	return 0;
}

//int main() {
//	int n, m;
//	int arr2D[100][100];
//	int arr1D[10001];
//	printf("Nhap so hang va so cot cua mang 2 chieu: ");
//	scanf_s("%d %d", &n, &m);
//	input2DArray(arr2D, n, m);
//	converge2DTo1D(arr2D, n, m, arr1D);
//	printf("Mang mot chieu sau khi sao chep:\n");
//	for (int i = 0; i < n * m; i++) {
//		printf("%d ", arr1D[i]);
//	}
//	return 0;
/
// functiom random array
// 
void randomArray(int arr[], int n, int lower, int upper) {
	for (int i = 0; i < n; i++) {
		arr[i] = (rand() % (upper - lower + 1)) + lower;
	}
}
void primteArray(int arr[], int n) {
	for (int i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
}
// int main() {
	int n;
	printf("Do dai mang: \n");
	scanf("%d", &n);
	int a[n];
	for (int i = 0; i < n; i++) {
		printf("\narr[%d] = ", i);
		scanf("%d", &a[i]);
	}
	int holderArr[n] = {};
	int index = 0;
	for (int i = 1; i < n; i++) {
		int prevValue = a[i - 1];
		if (prevValue > a[i]) {
			holderArr[index] = i;
			index++;
		}
	}
	// 	for (int i = 0; i < n; i++) {
	// 		printf("\nholderArr[%d] = %d", i, holderArr[i]);
	// 	}

	for (int i = 0; i <= index; i++) {
		printf("\nDay con thu %d: ", i + 1);
		if (i == 0) {
			for (int j = 0; j < holderArr[i]; j++) {
				printf("%d, ", a[j]);
			}
		}
		else if (i == index) {
			for (int j = holderArr[i - 1]; j < n; j++) {
				printf("%d, ", a[j]);
			}
		}
		else {
			for (int j = holderArr[i - 1]; j < holderArr[i]; j++) {
				printf("%d, ", a[j]);
			}
		}
	}
}

