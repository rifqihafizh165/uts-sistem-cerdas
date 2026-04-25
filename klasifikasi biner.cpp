#include <iostream>
using namespace std;

int main() {
    string username, password;

    string userBenar = "admin1";
    string passBenar = "123456";

    cout << "=== Program Login ===" << endl;

    cout << "Masukkan Username: ";
    cin >> username;

    cout << "Masukkan Password: ";
    cin >> password;

    if (username == userBenar && password == passBenar) {
        cout << "Login Berhasil" << endl;
    } else {
        cout << "Login Gagal" << endl;
    }

    return 0;
}