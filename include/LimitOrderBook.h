#pragma once
#include <cstdint>
#include <iostream>

enum class TransactionType { Buy, Sell };

struct Order {
    uint64_t id;
    uint64_t price;
    uint32_t quantity;
    TransactionType transaction;
};

class LimitOrderBook {
public:
    LimitOrderBook();
    void add_order(const Order& order);
};