// bitop.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <cstdint>
#include <tuple>
#include <bit> 
using namespace std;

//tuple<uint64_t, uint64_t, uint64_t> f(
//    uint64_t w0,
//    uint64_t w1,
//    uint64_t w2,
//    uint32_t m1,
//    uint32_t n1,
//    uint32_t m2,
//    uint32_t n2 
//) {
//    uint64_t t0;
//    uint64_t t1;
//    uint64_t t2;
//    uint64_t w1a;
//    uint64_t w1b;
//    uint64_t w2a;
//    uint64_t w2b;
//
//    t0 = rotl(w0, m1);
//
//    /*w0 = w0 ^ w1 ^ w2;
//
//    t1 = w1 ^ rotl(w0, n1);*/
//
//    t1 = w1 ^ rotl(w0 ^ w1 ^ w2, n1);
//
//    // w1 = t0 ^ t1;
//
//    w1 = rotl(w0, m1) ^ w1 ^ rotl(w0 ^ w1 ^ w2, n1); // +
//
//    // w2 = w2 ^ rotl(w2, m2) ^ rotl(t1, n2);
//
//    w2 = w2 ^ rotl(w2, m2) ^ rotl(((rotl(w0 ^ rotl(w0, m1) ^ w1 ^ rotl(w0 ^ w1 ^ w2, n1) ^ w2, m1) ^ w1 ^ rotl(w0 ^ rotl(w0, m1) ^ w1 ^ rotl(w0 ^ w1 ^ w2, n1) ^ w2, n1)) ^ rotl(w0 ^ rotl(w0, m1) ^ w1 ^ rotl(w0 ^ w1 ^ w2, n1) ^ w2, n1)), n2); // +
//
//    // t0 = ~w2;
//
//    t0 = (w0 ^ w1 ^ w2) | w2;
//
//    //t2 = w0 & w1;
//
//    w2 = ((w0 ^ w1 ^ w2) & w1) ^ w2;
//
//    t0 = t0 | w1;
//
//    w0 = w0 ^ t0;
//
//   /*
//        w0 = w0 ^ w1 ^ w2;
//
//        w1 = w1 ^ t1;
//
//        w1 = rotl(w0, n1);
//
//        w1 = rotl(w0 ^ t0, n1);
//
//        w1 = rotl(w0 ^ w1 ^ w2 ^ t0, n1);
//
//        w1 = rotl(w0 ^ t0 ^ w1 ^ rotr(w0end, n1) ^ w2 ^ t0, n1);
//
//        w1 = rotl(w0 ^ t0 ^ w1 ^ rotr(w0end, n1) ^ w2 ^ t0, n1);
//
//   */
//
//    w1a = rotl((w0 ^ t0 ^ w1 ^ rotl(w0, n1) ^ (w0 & w1) ^ w2 ^ rotr(w2, m2) ^ rotr(((t0 ^ w1 ^ rotr(w0, n1)) ^ rotr(w0, n1)), n2) ^ t0), n1);
//    
//    w1b = w1 ^ w1 ^ rotl(w0, n1);
//
//    w1 = w1b;
//
//    cout << w1a << endl;
//    cout << w1b << endl;
//
//    // w2 = w2 ^ t2;
//
//    
//
//    return { w0, w1, w2 };
//}

tuple<uint64_t, uint64_t, uint64_t> f2(
    uint64_t w0,
    uint64_t w1,
    uint64_t w2,
    uint32_t m1,
    uint32_t n1,
    uint32_t m2,
    uint32_t n2 
) {
 
    return { (w0 ^ w1 ^ w2) ^ (((w0 ^ w1 ^ w2) | (w2 ^ rotl(w2, m2) ^ rotl(w1 ^ rotl(w0 ^ w1 ^ w2, n1), n2))) | (rotl(w0, m1) ^ (w1 ^ rotl(w0 ^ w1 ^ w2, n1)))), (rotl(w0, m1) ^ (w1 ^ rotl(w0 ^ w1 ^ w2, n1))) ^ (w1 ^ rotl(w0 ^ w1 ^ w2, n1)), (w2 ^ rotl(w2, m2) ^ rotl(w1 ^ rotl(w0 ^ w1 ^ w2, n1), n2)) ^ (w0 ^ w1 ^ w2) & (rotl(w0, m1) ^ (w1 ^ rotl(w0 ^ w1 ^ w2, n1))) };
}

//std::tuple<uint64_t, uint64_t, uint64_t> fe(
//    uint64_t w0,
//    uint64_t w1,
//    uint64_t w2,
//    uint32_t m1,
//    uint32_t n1,
//    uint32_t m2,
//    uint32_t n2
//) {
//    uint64_t t0;
//    uint64_t t1;
//    uint64_t t2;
//
//    t0 = std::rotl(w0, m1);
//
//    w0 = w0 ^ w1 ^ w2;
//
//    t1 = w1 ^ std::rotl(w0, n1);
//
//    w1 = t0 ^ t1;
//  
//    w2 = w2 ^ std::rotl(w2, m2) ^ std::rotl(t1, n2);
//
//    t0 = ~w2;
//
//    t0 = w0 | w2;
//
//    t2 = w0 & w1;
//
//    t0 = t0 | w1;
//
//    w0 = w0 ^ t0;
//
//    cout << "w1: " << w1 << endl;
//    cout << "t1: " << t1 << endl;
//
//    w1 = w1 ^ t1;
//
//    cout << w1 << endl;
//
//    w2 = w2 ^ t2;
//
//    return { w0, w1, w2 };
//}

int main()
{
    /*auto [e0, e1, e2] = fe(255, 1234, 333, 222, 1123, 345, 111);
    cout << e0 << " " << e1 << " " << e2 << endl;*/

    auto [w0, w1, w2] = f2(255, 1234, 333, 222, 1123, 345, 111);
    cout << w0 << " " << w1 << " " << w2 << endl;

    //173717613694681247 273804165120 173670071627941133
}
