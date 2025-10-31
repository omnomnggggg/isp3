#include<iostream>
int main()
{

	setlocale(LC_ALL, "RU");
	double rst, rash, pb, vb, tb, rstrash = 100;

	std::cout << "¬ведите рассто€ние -> ";
	std::cin >> rst;
	std::cout << "¬ведите расход топлива на 100 км в литрах -> ";
	std::cin >> rash;
	std::cout << "\n";

	std::cout << "цена за 1 бензин за литр -> ";
	std::cin >> pb;
	std::cout << "цена за 2 бензин за литр -> ";
	std::cin >> vb;
	std::cout << "цена за 3 бензин за литр -> ";
	std::cin >> tb;

	double sum1, sum2, sum3;
	sum1 = rash * rst * pb;
	sum2 = rash * rst * vb;
	sum3 = rash * rst * tb;
	std::cout << "\n";

	std::cout << "сумма поездки при покупке 1 бензина -> " << sum1 << "\n";
	std::cout << "сумма поездки при покупке 1 бензина -> " << sum2 << "\n";
	std::cout << "сумма поездки при покупке 1 бензина -> " << sum3 << "\n";
	return 0;
}