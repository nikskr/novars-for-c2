#include <iostream>
#include <cstdint>
#include <tuple>
#include <bit> 
using namespace std;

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

int main()
{
    /*auto [e0, e1, e2] = fe(255, 1234, 333, 222, 1123, 345, 111);
    cout << e0 << " " << e1 << " " << e2 << endl;*/

    auto [w0, w1, w2] = f2(255, 1234, 333, 222, 1123, 345, 111);
    cout << w0 << " " << w1 << " " << w2 << endl;

    //173717613694681247 273804165120 173670071627941133
}
