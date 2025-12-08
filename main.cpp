#include <iostream>
#include <vector>
#include <string>
#include <fstream>


using namespace std;

vector<string> ReadStrochka(const string& filename) {
    vector<string> strochka;

    cout << "function ReadStrochka() in development" << endl;

    ifstream inputFile(filename);

    if (!inputFile.is_open()) {
        cout << "error" << filename << endl;
        return strochka;
    }

    string line;
    int totalLines = 0;

    while (getline(inputFile, line)) {
        totalLines++;

        if (!line.empty()) {
            strochka.push_back(line);
        }
    }

    inputFile.close();


    /*cout << "\n=== ОТЛАДКА ReadStrochka() ===" << endl;
    cout << "file: " << filename << endl;
    cout << "total lines in the file: " << totalLines << endl;
    cout << "Non-empty lines saved: " << strochka.size() << endl;

    if (!strochka.empty()) {
        cout << "vector content:" << endl;
        for (size_t i = 0; i < strochka.size(); ++i) {
            cout << "  [" << i << "] \"" << strochka[i] << "\"" << endl;
        }
    } else {
        cout << "The vector is empty (the file is empty or all rows are empty)" << endl;
    }
    cout << "================================\n" << endl;*/


    return strochka;
}

void PrintStrochka(const vector<string>& strochka){
    if (strochka.empty()) {
        cout << "Файл пуст или не найден" << endl;
        return;
    }

    cout << "=== Содержимое файла ===" << endl;
    for (int i = 0; i < strochka.size(); i++) {
        cout << "Строка " << i+1 << ": " << strochka[i] << endl;
    }
    cout << "========================" << endl;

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
