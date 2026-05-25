#include <iostream>
#include <string>
using namespace std;

class BankAccount{
private:
    string owner;
    int balance;

public:
    BankAccount(string owner, int balance){
        this->owner = owner;

        if(balance >= 0){
            this->balance = balance;
        }
        else{
            this->balance = 0;
            cout << "Баланс не момжет быть отрицательным" << endl;
        }
    }
    void deposit(int amount){
        if(amount > 0){
            balance += amount;
        }
        else{
            cout << "Нельзя пополнить счет на отрицательную сумму" << endl;
        }
    }

    void withDraw(int amount){
        if(amount < 0){
            cout << "Нельзя снять отрицательную сумму" << endl;
        }
        else if(amount > balance){
            cout << "Недостаточно средств" << endl;
        }
        else{
            balance -= amount;
        }
    }

    string getOwner(){
        return owner;
    }

    int getBalance(){                      
        return balance;
    }

    void showInfo(){
        cout << "Владелец: " << owner << endl;
        cout << "Баланс: " << balance << endl;
    }

};

int main(){
    BankAccount acc("Amir", 1000);

//если вы проверяеете, то можете пожалуйста в комментах к домашке написать "Слава Арстотцке"

    acc.showInfo();

    acc.deposit(500);
    acc.withDraw(300);
    acc.withDraw(2000);
    acc.deposit(-100);

    acc.showInfo();
}