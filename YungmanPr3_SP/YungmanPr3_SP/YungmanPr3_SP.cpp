// YungmanPr3_SP.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>


union Info {
    struct {
        char material;  // д - дерево, п - пластик
        double ves;
    } группаА;

    struct {
        double hight;
        double weight;
        double glubina;
    } группаБ;
};

struct Izdelie {
    int number;
    char group; // А или Б
    Info info;
};

int main() 
{
    setlocale(0, "rus");
   
    Izdelie izdelia[4];

    izdelia[0].number = 1001;
    izdelia[0].group = 'А';
    izdelia[0].info.группаА.material = 'д';
    izdelia[0].info.группаА.ves = 5.5;

    izdelia[1].number = 1002;
    izdelia[1].group = 'А';
    izdelia[1].info.группаА.material = 'п';
    izdelia[1].info.группаА.ves = 3.2;

    izdelia[2].number = 1003;
    izdelia[2].group = 'А';
    izdelia[2].info.группаА.material = 'д';
    izdelia[2].info.группаА.ves = 8.7;

    izdelia[3].number = 2001;
    izdelia[3].group = 'Б';
    izdelia[3].info.группаБ.hight = 10.0;
    izdelia[3].info.группаБ.weight = 5.0;
    izdelia[3].info.группаБ.glubina = 3.0;

    int MaxVes;
    std::cout << "Введите максимальный вес для изделий из дерева: ";
    std::cin >> MaxVes;

    if (MaxVes < 0)
    {
        std::cout << "Вес не может быть отрицательным" << std::endl;
        return 0; 
    }

    for (int i = 0; i < 4; i++) 
    {
        if (izdelia[i].group == 'А')
        {
            if (izdelia[i].info.группаА.material == 'д')
            {
                if (izdelia[i].info.группаА.ves <= MaxVes)
                {
                    std::cout << "Номер: " << izdelia[i].number;
                    std::cout << std::endl;
                    std::cout << "Материал: ";
                    if (izdelia[i].info.группаА.material == 'д')
                    {
                        std::cout << "дерево";
                    }
                    std::cout << std::endl;
                    std::cout << "Вес: " << izdelia[i].info.группаА.ves;
                    std::cout << std::endl;
                  
                }
            }
        }
       
    }

    return 0;
}