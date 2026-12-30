#include <array>
#include <iostream>
#include <string>
#include <vector>

struct Track {
    long long minCell;
    long long maxCell;
    long long minWeight;
    long long maxWeight;
    long long capacity;
};

struct QueryNode {
    long long cell;
    int nextIdx;
};

static void shiftLeft(Track& tr) {
    if (tr.minCell == tr.maxCell) {
        long long shifted = (tr.minCell == 0) ? 1 : (tr.minCell - 1);
        tr.minCell = shifted;
        tr.maxCell = shifted;
        return;
    }

    tr.maxCell -= 1;
    if (tr.minCell == 0) {
        tr.minCell = 1;
        if (tr.minCell == tr.maxCell) {
            tr.minWeight = tr.capacity;
            tr.maxWeight = tr.capacity;
        } else {
            tr.minWeight += 1;
        }
    } else {
        tr.minCell -= 1;
    }
}

static void shiftRight(Track& tr, long long upperBound) {
    if (tr.minCell == tr.maxCell) {
        long long shifted = (tr.maxCell == upperBound) ? (upperBound - 1) : (tr.maxCell + 1);
        tr.minCell = shifted;
        tr.maxCell = shifted;
        return;
    }

    tr.minCell += 1;
    if (tr.maxCell == upperBound) {
        tr.maxCell = upperBound - 1;
        if (tr.minCell == tr.maxCell) {
            tr.minWeight = tr.capacity;
            tr.maxWeight = tr.capacity;
        } else {
            tr.maxWeight += 1;
        }
    } else {
        tr.maxCell += 1;
    }
}

static long long evaluateAt(const Track& tr, long long cell) {
    if (cell < tr.minCell || cell > tr.maxCell) {
        return 0;
    }
    if (tr.minCell == tr.maxCell) {
        return tr.capacity;
    }
    if (cell == tr.minCell) {
        return tr.minWeight;
    }
    if (cell == tr.maxCell) {
        return tr.maxWeight;
    }
    return 1;
}

static void runTestCase() {
    int cmdLen = 0;
    long long maxWall = 0;
    int queryCount = 0;
    std::cin >> cmdLen >> maxWall >> queryCount;

    std::string commands;
    std::cin >> commands;

    std::vector<int> firstAtStep(cmdLen + 1, -1);
    std::vector<QueryNode> pool(queryCount);
    std::vector<long long> replies(queryCount, 0);

    for (int id = 0; id < queryCount; ++id) {
        int step = 0;
        long long cell = 0;
        std::cin >> step >> cell;
        pool[id] = QueryNode{cell, firstAtStep[step]};
        firstAtStep[step] = id;
    }

    long long countEven = (maxWall / 2) + 1;
    long long countOdd = (maxWall + 1) / 2;
    long long topEven = (maxWall / 2) * 2;
    long long topOdd = (maxWall % 2 != 0) ? maxWall : (maxWall - 1);

    std::array<Track, 2> lanes = {
        Track{0, topEven, 1, 1, countEven},
        Track{1, topOdd, 1, 1, countOdd}
    };

    for (int step = 0; step <= cmdLen; ++step) {
        int nodeId = firstAtStep[step];
        while (nodeId != -1) {
            const QueryNode& item = pool[nodeId];
            int parityIdx = static_cast<int>((item.cell + step) & 1LL);
            replies[nodeId] = evaluateAt(lanes[parityIdx], item.cell);
            nodeId = item.nextIdx;
        }

        if (step == cmdLen) {
            break;
        }

        if (commands[step] == 'L') {
            shiftLeft(lanes[0]);
            shiftLeft(lanes[1]);
        } else {
            shiftRight(lanes[0], maxWall);
            shiftRight(lanes[1], maxWall);
        }
    }

    for (long long value : replies) {
        std::cout << value << '\n';
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int cases = 0;
    if (!(std::cin >> cases)) {
        return 0;
    }

    for (int c = 0; c < cases; ++c) {
        runTestCase();
    }

    return 0;
}
