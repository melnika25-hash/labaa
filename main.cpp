#include <iostream>
#include <vector>
#include <string>
#include <fstream>

using namespace std;

vector<string> ReadStrochka(const string& filename){
    vector<string> strochka;
    cout << "function ReadStrochka() is not ready" << endl;
    return strochka;
}

void PrintStrochka(const vector<string>& strochka){
    if (strochka.empty()) {
        cout << "Нет строк для вывода" << endl;
        return;
    }

    cout << "Строки из файла (" << strochka.size() << " шт.):" << endl;
    for (int i = 0; i < strochka.size(); i++) {
        cout << i+1 << ". " << strochka[i] << endl;
    }
}

void StrochkaOnFile(const vector<string>& strochka, const string& filename){
    cout << "function StrochkaInFile() is not ready" << endl;
}

int main()
{
    setlocale(LC_ALL, "Russian");

    string inputFilename = "input.txt";
    string outputFilename = "output.txt";

    cout << "start program" << endl;

    // ТЕСТОВЫЕ ДАННЫЕ (временно)
    vector<string> testData;
    testData.push_back("Первая строка");
    testData.push_back("Вторая строка");
    testData.push_back("Третья строка");

    cout << "Тестируем функцию вывода:" << endl;
    PrintStrochka(testData);
    cout << "Тест завершен" << endl;
    // КОНЕЦ ТЕСТОВЫХ ДАННЫХ

    cout << "reading from file" << endl;
    vector<string> strochka = ReadStrochka(inputFilename);

    cout << "output to the screen: " << endl;
    PrintStrochka(strochka);

    cout << "writing to file: " << endl;
    StrochkaOnFile(strochka, outputFilename);

    cout << "program finished" << endl;

    return 0;
}
