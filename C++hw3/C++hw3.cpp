// C++hw3.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <locale>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Ukrainian");
    cout << "1. Червона зала - \"Хроніки Нарнії\",| 2. Синій зал - \"Чужі\",| 3. Блакитна зала - \"Аватар\",";
    cout << "\n   Сеанси:                         |    Сеанси :           |    Сеанси :";
    cout << "\n1| 12 година - 25грн,              |4|  10 година - 25грн, |7|  10 година - 35грн,";
    cout << "\n2| 16 - 35грн,                     |5|  13 - 35грн,        |8|  14 - 45грн,";
    cout << "\n3| 20 - 45грн.                     |6|  16 - 35грн.        |9|  18 - 45грн.";

    int a, b;
    cout << "\nВведіть число від 1 до 9 включно щоб вибрати фільм та час(спираючись на табличку): ";
    cin >> a;
    cout << "Введіть кількість квитків:";
    cin >> b;
    if (b > 0) {
        switch (a) {
        case 1:
            cout << "Ціна до оплати : " << b * 25;
            break;
        case 2:
            cout << "Ціна до оплати : " << b * 35;
            break;
        case 3:
            cout << "Ціна до оплати : " << b * 45;
            break;
        case 4:
            cout << "Ціна до оплати : " << b * 25;
            break;
        case 5:
            cout << "Ціна до оплати : " << b * 35;
            break;
        case 6:
            cout << "Ціна до оплати : " << b * 35;
            break;
        case 7:
            cout << "Ціна до оплати : " << b * 35;
            break;
        case 8:
            cout << "Ціна до оплати : " << b * 45;
            break;
        case 9:
            cout << "Ціна до оплати : " << b * 45;
            break;
        default:
            cout << "Цифру введено некоректно";
        }
    }
    else
    {
        cout << "Кількість квитків введено некоректно";
    }



    /*float years;
    float salary;
    float premium;
    cout << "Enter your salary in UAH: ";
    cin >> salary;
    cout << "Enter your experience in years : ";
    cin >> years;
    if (2 <= years && years < 5) {
        premium = salary / 100 * 2;
        cout << "Premium: "<< premium;
    }
    else if (5 <= years && years <= 10) {
        premium = salary / 100 * 5;
        cout << "Premium: " << premium;
    }
    else if (10 < years) {
        premium = salary / 100 * 7;
        cout << "Premium: " << premium;
    }
    cout << "\nThe amount to be paid"<< premium + salary;*/





    /*float min;
    float b;
    float autb;
    float yourmin;
    cout << "Cost of phone package per month in grn: ";
    cin >> b;
    cout << "How much minutes in phone package per month: ";
    cin >> min;
    cout << "How much minutes you have spoken per month: ";
    cin >> yourmin;
    cout << "What is the cost for each minute outside the package in grn: ";
    cin >> autb;
    if (yourmin - min > 0) {
        cout<<"You need to pay: " << b + (yourmin - min) * autb;
    }
    else { 
        cout << "You need to pay: " << b;
    }*/





    /*// Оголошення перерахувань для команд і напрямку
    enum command { forward, right, left = -1 };
    enum direction { north = 1, west, south, east };
    // Оголошення змінних для прийнятої команди
    // і початкового напрямку робота 
    int Command, Direction;
    cout << "Enter the starting direction of "
        "the robot" << endl;
    cout << "\t 1- North\n"
        << "\t 2- West\n"
        << "\t 3- South\n"
        << "\t 4- East\n";
    cin >> Direction;
    cout << "Select action :" << endl;
    cout << "\t 0- forward\n"
        << "\t 1- turn right\n"
        << "\t -1- turn left\n";
    cin >> Command;
    switch (Direction)
        // визначаємо початковий напрямок робота
    {
    case north: // якщо робот спочатку дивився
        // на північ, 
        switch (Command)
            // визначаємо подальшу поведінку робота
        {
        case forward:
            cout << "The robot is looking "
                "notrh\n";
            break;
        case right:
            cout << "The robot is looking "
                "east\n";
            break;
        case left:
            cout << "The robot is looking "
                "west\n";
            break;
        }
        break;
    case west: // якщо робот спочатку дивився 
        // на захід, 
        switch (Command)
            // визначаємо подальшу поведінку робота
        {
        case forward:
            cout << "The robot is looking "
                "west\n";
            break;
        case right:
            cout << "The robot is looking "
                "north\n";
            break;
        case left:
            cout << "The robot is looking "
                "south\n";
            break;
        }
        break;
    case south: // якщо робот спочатку дивився на південь,
        switch (Command)
            // визначаємо подальшу поведінку робота
        {
        case forward:
            cout << "The robot is looking south\n";
            break;
        case right:
            cout << "The robot is looking west\n";
            break;
        case left:
            cout << "The robot is looking east\n";
            break;
        }
        break;
    case east: // якщо робот спочатку дивився 
        // на схід, 
        switch (Command)
            // визначаємо подальшу поведінку робота
        {
        case forward:
            cout << "The robot is looking east\n";
            break;
        case right:
            cout << "The robot is looking south\n";
            break;
        case left:
            cout << "The robot is looking north\n";
            break;
        }
        break;
    default:
        cout << "not found" << endl;
    }
    return 0;*/




    /*cout << "Welcome. Three Tests of Honor."
        "A beautiful princess was spirited off by"
        "a wicked magician,\n\n";
    cout << "\nand her fate is in your hands now."
        "He proposed you\n";
    cout << "\nto pass Three Tests of Honor in his "
        "maze.\n";
    bool goldTaken, diamondsTaken, killByDragon;
    // Ти входиш у першу кімнату, тут дуже багато
    // золота.
    cout << "You enter the first room with lots of gold "
        "scattered all over the place.\n\n";
    // Ти візьмеш його?
    cout << "Will you take it?(1-yes, 0-no)\n\n";
    cin >> goldTaken;
    if (goldTaken) // якщо візьмеш,
    {
        // золото залишається тобі, але ти провалив
        // випробування. ГРУ ЗАКІНЧЕНО!!! 
        cout << "The gold is yours, but you have "
            "failed the test. GAME OVER\n\n";
    }
    else // якщо ні,
    {
        // Вітаю! Ти пройшов перше випробування честі!
        cout << "Congratulations! You have passed "
            "the First Test of Honor!\n\n";
        // Ти переходиш до наступної кімнати.
        // Вона сповнена діамантів
        cout << "You enter the next room. "
            "It is full of diamonds \n\n";
        // Ти візьмеш діаманти? 
        cout << "Will you take the diamonds? "
            "(1-yes,0-no)\n\n";
        cin >> diamondsTaken;
        if (diamondsTaken)// якщо візьмеш
        {
            // Діаманти залишаються тобі,
            // але ти провалив друге випробування 
            cout << "The diamonds are yours, but you "
                "have failed the Second Test \n\n";
            // ГРУ ЗАКІНЧЕНО!!!
            cout << "GAME OVER\n\n";
        }
        else // якщо ні
        {
            // Вітаю, ти пройшов друге випробування
            // честі!!!
            cout << "Congratulations! You have passed "
                "the Second Test of Honor!\n\n";
            // Ти входиш у третю кімнату.
            cout << "You enter the third room. \n\n";
            // На селянина напав дракон!
            // Рухатися далі,
            cout << "A peasant is attacked by "
                "a dragon! Move along \n\n";
            // не звертаючи на них уваги 
            cout << "and ignore them "
                "(1-yes,0-no)?\n\n";
            cin >> killByDragon;
            if (killByDragon)// якщо так
            {
                // Ти намагаєшся прослизнути повз,
                // але дракон
                cout << "You try to sneak past them, "
                    "but the dragon \n\n";
                // помічає тебе. 
                cout << "notices you\n\n";
                // Він перетворює тебе на попіл. 
                // Ти мертвий!!! 
                cout << "It burns you to ashes. "
                    "You died!\n\n";
                // ГРУ ЗАКІНЧЕНО!!!
                cout << "GAME OVER\n\n";
            }
            else// якщо ні
            {
                // Вітаю, ти з честю пройшов усі
                // випробування!!!
                cout << "Congratulations! You have passed"
                    "all Tests of Honor! "
                    "\n\n";
                // Принцеса дістається тобі!!! 
                cout << "You get the princess!\n\n";
            }
        }
    }
    return 0;*/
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
