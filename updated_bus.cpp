#include <iostream>
#include <vector>
#include <queue>
#include <climits>
#include <unordered_map>

using namespace std;

#define INF INT_MAX //inf = infinity

// Structure to represent a node in the graph
struct Node {
    int id;
    int distance;

    Node(int _id, int _distance) : id(_id), distance(_distance) {}

    bool operator<(const Node& other) const {
        return distance > other.distance;
    }
};

// Function to perform Dijkstra's algorithm
void dijkstra(const vector<vector<pair<int, int>>>& graph, int source, vector<int>& distances) {    
    int numNodes = graph.size();
    distances.assign(numNodes, INF);
    distances[source] = 0;

    priority_queue<Node> pq;
    pq.push(Node(source, 0));

    while (!pq.empty()) {
        int u = pq.top().id;
        int dist = pq.top().distance;
        pq.pop();   

        if (dist > distances[u]) continue;

        for (const auto& edge : graph[u]) {
            int v = edge.first;
            int weight = edge.second;
            if (dist + weight < distances[v]) {
                distances[v] = dist + weight;
                pq.push(Node(v, distances[v]));
            }
        }
    }
}

int calculateTicketPrice(int distance) {
    // ticket price calculation (in mins)
    return distance * 1.3;
}

void decorateTicket(string ticket) {
    cout << "  _______________________________" << endl;
    cout << " /                               \\" << endl;
    cout << "|            BOOKED TICKET       |" << endl;
    cout << "|---------------------------------|" << endl;
    cout << "|                               |" << endl;
    cout << "|   " << ticket << "   |" << endl;
    cout << "|                               |" << endl;
    cout << "|_________________________________|" << endl;
}

int main() {
    unordered_map<string, int> stopIndices;
    vector<vector<pair<int, int>>> graph;
    vector<int> distances;
    vector<string> stopNames;
    int numNodes = 0;

    vector<string> bookedTickets; // To store booked tickets

    while (true) {
        cout << "\n--- Optimal Bus Routing Menu ---\n";
        cout << "1. Add bus stop and route\n";
        cout << "2. Calculate optimal route\n";
        cout << "3. Show bus route\n";
        cout << "4. Show booked tickets\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        
        int choice;
        cin >> choice;
        
        switch (choice) {
            case 1: {
                string start, end;
                int weight;
                cout << "Enter starting stop, ending stop, and time (in mins): ";
                cin >> start >> end >> weight;

                // Assign indices to bus stops
                if (stopIndices.find(start) == stopIndices.end()) {
                    stopIndices[start] = numNodes++;
                    graph.resize(numNodes);
                    stopNames.push_back(start);
                }
                if (stopIndices.find(end) == stopIndices.end()) {
                    stopIndices[end] = numNodes++;
                    graph.resize(numNodes);
                    stopNames.push_back(end);
                }

                // Add route to the graph (assuming undirected graph)
                graph[stopIndices[start]].push_back({stopIndices[end], weight});
                graph[stopIndices[end]].push_back({stopIndices[start], weight});
                break;
            }
            case 2: {
                if (numNodes == 0) {
                    cout << "Graph is empty. Please add bus stops and routes.\n";
                    break;
                }

                string start, end;
                cout << "Enter starting stop and ending stop: ";
                cin >> start >> end;

                // Check if the stops exist
                if (stopIndices.find(start) == stopIndices.end() || stopIndices.find(end) == stopIndices.end()) {
                    cout << "One or both of the stops do not exist.\n";
                    break;
                }

                // Display routes entered by the user
                cout << "\n--- Bus Routes ---\n";
                cout << "From\t\tTo\t\tTime (mins)\n";
                for (const auto& edge : graph[stopIndices[start]]) {
                    int u = stopIndices[start];
                    int v = edge.first;
                    int weight = edge.second;
                    cout << stopNames[u] << "\t" << stopNames[v] << "\t" << weight << endl;
                }
                cout << endl;

                // Applying Dijkstra's algorithm
                distances.assign(numNodes, INF);
                dijkstra(graph, stopIndices[start], distances);

                // Printing the optimal route distance
                cout << "Optimal route distance from " << start << " to " << end << ": ";
                if (distances[stopIndices[end]] == INF) {
                    cout << "No route available\n";
                } else {
                    int optimalDistance = distances[stopIndices[end]];
                    cout << optimalDistance << " mins\n";
                    // Calculate ticket price
                    int ticketPrice = calculateTicketPrice(optimalDistance);
                    cout << "Ticket price: Rs. " << ticketPrice << endl;

                    // Book the ticket if user wants
                    cout << "Do you want to book this ticket? (y/n): ";
                    char choice;
                    cin >> choice;
                    if (choice == 'y' || choice == 'Y') {
                        // Book the ticket
                        string ticket = start + " to " + end + " (Price: Rs. " + to_string(ticketPrice) + ")";
                        bookedTickets.push_back(ticket);
                        // Decorate the ticket
                        decorateTicket(ticket);
                    }
                }
                break;
            }
            case 3: {
                cout << "\n--- Bus Route ---\n";
                cout << "From\tTo\tTime (mins)\n";
                for (int i = 0; i < graph.size(); ++i) {
                    for (const auto& edge : graph[i]) {
                        int u = i;
                        int v = edge.first;
                        int weight = edge.second;
                        cout << stopNames[u] << "\t\t" << stopNames[v] << "\t\t" << weight << endl;
                    }
                }
                break;
            }
            case 4: {
                cout << "\n--- Booked Tickets ---\n";
                for (const auto& ticket : bookedTickets) {
                    decorateTicket(ticket);
                }
                break;
            }
            case 5:
                cout << "Exiting program...\n";
                return 0;
            default:
                cout << "Invalid choice. Please enter again.\n";
        }
    }

    return 0;
}

