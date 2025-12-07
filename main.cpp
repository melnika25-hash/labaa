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
    cout << "function PrintStrochka() is not ready" << endl;
}

void StrochkaOnFile(const vector<string>& Strochka, const string& filename) {
    if (Strochka.empty()) {
        cout << "Вектор строк пуст, запись в файл отменена" << endl;
        return;
    }
    ofstream file(filename);
    if (!file.is_open()) {
        cout << "Ошибка открытия файла " << filename << " для записи" << endl;
        return;
    }
    cout <<"Запись строк в файл с нумерацией"<<endl;

    for (size_t i = 0; i < Strochka.size(); ++i) {
        file << (i + 1) << ". " << Strochka[i] << endl;
    }

    file.close();
    cout <<"Успешно записано " << Strochka.size() << " строк в файл " << filename << endl;
    cout << "Строки пронумерованы от 1 до " << Strochka.size() << endl;
}

int main()
{
    setlocale(LC_ALL, "Russian");

    string inputFilename = "input.txt";
    string outputFilename = "output.txt";

    cout << "start program" << endl;

    cout << "reading from file" << endl;
    vector<string> strochka = ReadStrochka(inputFilename);

    cout << "output to the screen: " << endl;
    PrintStrochka(strochka);

    cout << "writing to file: " << endl;
    StrochkaOnFile(strochka, outputFilename);

    cout << "program finished" << endl;

    return 0;
}
