#include <iostream>
using namespace std;

const int CURR_YEAR = 2026;

struct WORKER {
	string FIO;
	string post;
	int yearOfEmployment;
	double salary;
};

void filter(WORKER* worker_list, int n) {
	if (n == 0) {
		cout << "List is empty"<<endl;
		return;
	}

		double sm = 0;
		for (int i = 0; i < n; i++)
			  sm += worker_list[i].salary;
		double sevSalary = sm / n;

		int id = 0;
		for (int i = 0; i < n; i++) {
			if(worker_list[i].salary > sevSalary)
				if (CURR_YEAR - worker_list[i].yearOfEmployment >= 10) {
					id++;
					cout << "Worker " << id << ": "<<endl;
					cout << worker_list[i].FIO << endl;
					cout << worker_list[i].post << endl;
					cout << worker_list[i].yearOfEmployment << endl;
					cout << worker_list[i].salary << endl << endl;
				}
		}
		if (id == 0) {
			cout << "Not found such workers!" << endl;
		}
	}

	int main() {
		setlocale(LC_ALL, "RU");
		WORKER test1[] = {
		{ "Иванов И.И.",   "программист",   2010, 120000 },  // стаж 16, > средней → ДА
		{ "Петров П.П.",   "бухгалтер",     2018,  60000 },  // стаж 8  → нет (стаж)
		{ "Сидоров С.С.",  "юрист",         2005, 150000 },  // стаж 21, > средней → ДА
		{ "Кузнецов К.К.", "экономист",     2020,  50000 },  // стаж 6  → нет
		{ "Смирнов С.С.",  "тех. служащий", 2012,  70000 },  // стаж 14, но < средней → нет
		};
		WORKER test2[] = {
		{ "А.А. Граничный", "программист", 2016, 90000 },  // стаж ровно 10, зп > средней → ДА
		{ "Б.Б. Ровный",    "бухгалтер",   2010, 80000 },  // зп ровно средняя → нет (строго >)
		{ "В.В. Молодой",   "юрист",       2020, 70000 },  // стаж 6 → нет
		};
		WORKER test3[] = {
		{ "Г.Г. Новичок",  "программист", 2022, 200000 },  // стаж 4 → нет
		{ "Д.Д. Старожил", "бухгалтер",   2000,  30000 },  // стаж 26, но зп низкая → нет
		};

		filter(test1, 5);
		filter(test2, 3);
		filter(test3, 2);
	}
