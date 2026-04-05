#include "LimitOrderBook.h"

LimitOrderBook::LimitOrderBook() {
    std::cout << "LimitOrderBook initialized." << std::endl;
}

void LimitOrderBook::add_order(const Order& order) {
    std::cout << "Order added: ID " << order.id 
              << " at Price " << order.price << std::endl;
}