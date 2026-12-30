#include <algorithm>
#include <cstddef>
#include <iostream>
#include <vector>

struct DeckSplit {
    long long floorSum = 0;
    std::vector<long long> upFaceGains;
    std::vector<long long> downFaceGains;
};

static long long accumulateLargest(std::vector<long long>& values, std::size_t count) {
    if (count == 0) {
        return 0;
    }
    if (count < values.size()) {
        std::sort(values.begin(), values.end(), [](long long x, long long y) {
            return x > y;
        });
    }
    long long sum = 0;
    for (std::size_t k = 0; k < count; ++k) {
        sum += values[k];
    }
    return sum;
}

static DeckSplit readDeck(std::size_t cardTotal) {
    DeckSplit deck;
    deck.upFaceGains.reserve(cardTotal);
    deck.downFaceGains.reserve(cardTotal);

    for (std::size_t k = 0; k < cardTotal; ++k) {
        long long first = 0;
        long long second = 0;
        std::cin >> first >> second;

        if (first > second) {
            deck.floorSum += second;
            deck.upFaceGains.push_back(first - second);
        } else {
            deck.floorSum += first;
            deck.downFaceGains.push_back(second - first);
        }
    }
    return deck;
}

static void executeCase() {
    std::size_t n = 0;
    std::cin >> n;

    DeckSplit deck = readDeck(n);
    std::size_t upSize = deck.upFaceGains.size();
    std::size_t downSize = deck.downFaceGains.size();

    std::size_t selectUp = upSize;
    std::size_t selectDown = upSize;
    if (upSize > downSize) {
        selectUp = downSize + 1;
        selectDown = downSize;
    }

    long long answer = deck.floorSum;
    answer += accumulateLargest(deck.upFaceGains, selectUp);
    answer += accumulateLargest(deck.downFaceGains, selectDown);

    std::cout << answer << '\n';
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 0;
    if (!(std::cin >> t)) {
        return 0;
    }

    while (t > 0) {
        executeCase();
        t -= 1;
    }

    return 0;
}
