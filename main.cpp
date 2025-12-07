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

void StrochkaOnFile(const vector<string>& strochka, const string& filename)
{
    ofstream outfile(filename);

    if (!outfile.is_open()) {
        cerr << "Ошибка открытия файла для записи: " << filename << endl;
        return;
    }

    for (const auto& line : strochka) {
        outfile << line << endl;
    }

    outfile.close();

    cout << "Данные записаны в файл: " << filename << endl;
}

int main()
{
    setlocale(LC_ALL, "Russian");

    string inputfilename = "input.txt";
    string outputfilename = "output.txt";

    cout << "start program" << endl;

    cout << "reading from file" << endl;
    vector<string> strochka = ReadStrochka(inputfilename);

    cout << "output to the screen: " << endl;
    PrintStrochka(strochka);

    cout << "writing to file: " << endl;
    StrochkaOnFile(strochka, outputfilename);

    cout << "program finished" << endl;

    return 0;
}
