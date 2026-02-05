
#include <Windows.h>
#include <iostream>
#include <string>
#include <fstream>

using namespace std;

class adress
{

private:

    string sity;
    string street;
    string ful_adress;
    int num_str = 0;
    int num_f = 0;


public:

    adress()
    {

    }

    adress(string& sity, string& street,const int num_str,const int num_f)
    {
        this->sity = sity;
        this->street = street;
        this->num_str = num_str;
        this->num_f = num_f;

        get_output_address();
    }

    string get_output_address()
    {
        return ful_adress = sity + ", " + street + ", " + to_string(num_str) + ", " + to_string(num_f);
    }

    void get_print_adress(ofstream& fout)
    {
        fout << ful_adress << endl;
    }


};



int main()
{
    setlocale(LC_ALL, "RUS");
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    ifstream fin("in.txt");
    ofstream fout("out.txt");
    int size;

    string sity;
    string street;
    int num_str = 0;
    int num_f = 0;
    
    if (fin.is_open())
    {
        fin >> size;
    }
    else
    {
        cout << " Не получилось открыть файл 'in' " << endl;
        fin.close();
        return 0;
    }

    adress* all_adress = new adress[size];

    for (int i = 0; i < size; i++)
    {

        fin >> sity;
        fin >> street;
        fin >> num_str;
        fin >> num_f;

        all_adress[i] = adress(sity, street, num_str, num_f);

    }

    if (fout.is_open())
    {
        fout << size << endl;
        for (int i = size-1; i > -1; i--)
        {
            all_adress[i].get_print_adress(fout);
        }
    }
    else
    {
        cout << " Не получилось открыть файл 'out' " << endl;
        fout.close();
        return 0;
    }

    fin.close();
    fout.close();
    delete[] all_adress;

    return 0;
}

