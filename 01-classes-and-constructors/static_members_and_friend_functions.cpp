#include <iostream>
#include <string>

class TelemetryNode {
private:
    int nodeId;
    double latencyMs;
    static int activeNodes;

public:
    TelemetryNode(int id, double latency) : nodeId(id), latencyMs(latency) {
        ++activeNodes;
    }

    ~TelemetryNode() {
        --activeNodes;
    }

    static int getActiveCount() {
        return activeNodes;
    }

    friend double computeAverageLatency(const TelemetryNode& a, const TelemetryNode& b);
};

int TelemetryNode::activeNodes = 0;

double computeAverageLatency(const TelemetryNode& a, const TelemetryNode& b) {
    return (a.latencyMs + b.latencyMs) / 2.0;
}

int main() {
    TelemetryNode n1(101, 12.4);
    TelemetryNode n2(102, 18.6);

    std::cout << "Active Nodes   : " << TelemetryNode::getActiveCount() << "\n";
    std::cout << "Average Latency: " << computeAverageLatency(n1, n2) << " ms\n";
    return 0;
}
