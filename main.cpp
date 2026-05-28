#include "account.h"

int main() {
    Account acc;

    acc.createAccount();
    acc.deposit();
    acc.withdraw();
    acc.display();

    return 0;
}