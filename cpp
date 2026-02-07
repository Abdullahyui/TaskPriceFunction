
#include <iostream>
using namespace std;

int highPrice(int length, int Price[]) {
	int maxPrice = 0;
	for (int i = 0; i < length; i++)
	{
		if (maxPrice < Price[i]) {
			maxPrice = Price[i];
		}
	}
	return maxPrice;
}
int lowerPrice(int length, int Price[]) {
	int lower = Price[0];
	for (int i = 1; i < length; i++)
	{
		if (lower > Price[i])
		{
			lower = Price[i];
		}
	}
	return lower;
}
int totalPrice(int length, int Price[]) {
	int total = 0;
	for (int i = 0; i < length; i++)
	{
		total += Price[i];
	}
	return total;
}
void checkHighPriceFromInputPrice(int inputPrice, int length, int Price[]) {
	for (int i = 0; i < length; i++)
	{
		if (Price[i] > inputPrice)
		{
			cout << "The Product " << i << " when Price = " << Price[i] << endl;
		}
	}
}

int main()
{
	int numberOfProduct = 5;
	int ProductPrice[5];
	ProductPrice[0] = 40;
	ProductPrice[1] = 500;
	ProductPrice[2] = 100;
	ProductPrice[3] = 70;
	ProductPrice[4] = 80;

	cout << highPrice(numberOfProduct, ProductPrice) << endl;
	cout << lowerPrice(numberOfProduct, ProductPrice) << endl;
	cout << totalPrice(numberOfProduct, ProductPrice) << endl;

	int inputPrice;
	cout << "enter a price: " << endl;
	cin >> inputPrice;
	checkHighPriceFromInputPrice(inputPrice, numberOfProduct, ProductPrice);

}

