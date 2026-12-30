#include <iostream>
#include <string>
#include <vector>

struct AdjEdge {
    int to;
    int edgeId;
};

static void processCase() {
    int nodeCount = 0;
    std::cin >> nodeCount;

    std::vector<std::vector<AdjEdge>> graph(nodeCount + 1);
    std::vector<int> degree(nodeCount + 1, 0);

    for (int edgeId = 0; edgeId < nodeCount - 1; ++edgeId) {
        int a = 0, b = 0;
        std::cin >> a >> b;
        graph[a].push_back(AdjEdge{b, edgeId});
        graph[b].push_back(AdjEdge{a, edgeId});
        degree[a] += 1;
        degree[b] += 1;
    }

    std::vector<int> prevNode(nodeCount + 1, 0);
    std::vector<int> prevEdge(nodeCount + 1, -1);
    std::vector<int> bfsOrder;
    bfsOrder.reserve(nodeCount);

    bfsOrder.push_back(1);
    prevNode[1] = -1;

    for (std::size_t i = 0; i < bfsOrder.size(); ++i) {
        int curr = bfsOrder[i];
        for (const AdjEdge& link : graph[curr]) {
            if (link.to == prevNode[curr]) {
                continue;
            }
            prevNode[link.to] = curr;
            prevEdge[link.to] = link.edgeId;
            bfsOrder.push_back(link.to);
        }
    }

    std::vector<int> forcedChildCount(nodeCount + 1, 0);
    std::vector<bool> forcedDown(nodeCount + 1, false);

    for (int i = nodeCount - 1; i >= 1; --i) {
        int curr = bfsOrder[i];
        if (degree[curr] == 1 || forcedChildCount[curr] >= 2) {
            forcedDown[curr] = true;
            forcedChildCount[prevNode[curr]] += 1;
        }
    }

    std::vector<bool> forcedUp(nodeCount + 1, false);

    for (int i = 0; i < nodeCount; ++i) {
        int curr = bfsOrder[i];
        int totalForced = forcedChildCount[curr] + (forcedUp[curr] ? 1 : 0);
        if (totalForced >= 3) {
            std::cout << "NO\n";
            return;
        }
        for (const AdjEdge& link : graph[curr]) {
            if (link.to == prevNode[curr]) {
                continue;
            }
            int remainingForced = totalForced - (forcedDown[link.to] ? 1 : 0);
            if (degree[curr] == 1 || remainingForced >= 2) {
                forcedUp[link.to] = true;
            }
        }
    }

    std::vector<int> colorMap(nodeCount - 1, 0);

    for (int i = 0; i < nodeCount; ++i) {
        int curr = bfsOrder[i];
        int parentColor = (prevEdge[curr] == -1) ? -1 : colorMap[prevEdge[curr]];
        int baseColor = (parentColor == -1) ? 0 : (1 - parentColor);

        if (!forcedUp[curr] && forcedChildCount[curr] == 2) {
            int assigned = 0;
            for (const AdjEdge& link : graph[curr]) {
                if (link.to == prevNode[curr]) {
                    continue;
                }
                if (forcedDown[link.to]) {
                    colorMap[link.edgeId] = assigned;
                    assigned += 1;
                } else {
                    colorMap[link.edgeId] = 0;
                }
            }
        } else if (!forcedUp[curr] && forcedChildCount[curr] == 1) {
            int altColor = 1 - baseColor;
            for (const AdjEdge& link : graph[curr]) {
                if (link.to == prevNode[curr]) {
                    continue;
                }
                colorMap[link.edgeId] = forcedDown[link.to] ? baseColor : altColor;
            }
        } else {
            for (const AdjEdge& link : graph[curr]) {
                if (link.to == prevNode[curr]) {
                    continue;
                }
                colorMap[link.edgeId] = baseColor;
            }
        }
    }

    std::string output;
    output.reserve(nodeCount - 1);
    for (int edgeId = 0; edgeId < nodeCount - 1; ++edgeId) {
        output.push_back(colorMap[edgeId] == 0 ? 'R' : 'B');
    }

    std::cout << "YES\n" << output << '\n';
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int testCases = 0;
    if (!(std::cin >> testCases)) {
        return 0;
    }

    while (testCases > 0) {
        processCase();
        testCases -= 1;
    }

    return 0;
}
