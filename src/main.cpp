#include "LimitOrderBook.h"

int main() {
    LimitOrderBook book;
    
    Order my_order = {1, 100, 50, TransactionType::Buy};
    book.add_order(my_order);
    
    return 0;
}