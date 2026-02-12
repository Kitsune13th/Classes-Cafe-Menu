// Learning_Classes(Cafe_Menu).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>;
using namespace std;


class choice {
private:
    string request;
public:
    void set_data(string y) {
        request = y;
    }
    void get_info() {
        int price = 0;
        if (request == "Americano") {
            price = 100;
        }
        if (request == "Cuppuchino") {
            price = 150;
        }
        if (request == "Latte") {
            price = 200;
        }
        cout << "Your order: " << request << ", price: " << price << endl;
    }
};

int main()
{
    setlocale(LC_ALL, "Ru");

    string y;

    cout << "Welcome to Kos.Cafe!" << endl << endl;
    cout << "Menu:" << endl;
    cout << "Americano: 100 руб." << endl;
    cout << "Cuppuchino: 150 руб." << endl;
    cout << "Latte: 200 руб." << endl << endl;

    cout << "Enter chosen position:" << endl;
    cin >> y;

    choice order;
    order.set_data(y);
    order.get_info();
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
