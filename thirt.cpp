#include <iostream>

const int MAX_PARAMETERS = 100;

struct EnvironmentalParameter {
    std::string name;
    double value;
};

class EnvironmentalData {
private:
    EnvironmentalParameter parameters[MAX_PARAMETERS];
    int parameterCount;

public:
    // Constructor
    EnvironmentalData() {
		parameterCount=0;
	}

    // Function to add a parameter to the list
    void addParameter(const std::string& name, double value) {
        if (parameterCount < MAX_PARAMETERS) {
            parameters[parameterCount].name = name;
            parameters[parameterCount].value = value;
            parameterCount++;
        } else {
            std::cout << "Cannot add more parameters. Maximum limit reached." << std::endl;
        }
    }

    // Function to find the maximum and minimum values of each parameter
    void findMinMaxValues() {
        for (int i = 0; i < parameterCount; ++i) {
            std::cout << "Parameter: " << parameters[i].name << "\n";

            double minValue = parameters[i].value;
            double maxValue = parameters[i].value;

            for (int j = 0; j < parameterCount; ++j) {
                if (parameters[j].value < minValue) {
                    minValue = parameters[j].value;
                }
                if (parameters[j].value > maxValue) {
                    maxValue = parameters[j].value;
                }
            }

            std::cout << "Minimum value: " << minValue << "\n";
            std::cout << "Maximum value: " << maxValue << "\n";
        }
    }

    // Function to calculate the average value of each parameter
    void calculateAverageValues() {
        for (int i = 0; i < parameterCount; ++i) {
            std::cout << "Parameter: " << parameters[i].name << "\n";

            double sum = 0;
            for (int j = 0; j < parameterCount; ++j) {
                sum += parameters[j].value;
            }
            double average = sum / parameterCount;
            std::cout << "Average value: " << average << "\n";
        }
    }

    // Function to sort the list in ascending order of any one parameter
    void sortListByParameter(const std::string& paramName) {
        for (int i = 0; i < parameterCount; ++i) {
            for (int j = i + 1; j < parameterCount; ++j) {
                if (paramName == "Temperature" && parameters[i].value > parameters[j].value) {
                    std::swap(parameters[i], parameters[j]);
                } else {
                    // Add logic for other parameters
                }
                if (paramName == "Humidity" && parameters[i].value > parameters[j].value) {
                    std::swap(parameters[i], parameters[j]);
                } else {
                    // Add logic for other parameters
                }
                if (paramName == "Pollution" && parameters[i].value > parameters[j].value) {
                    std::swap(parameters[i], parameters[j]);
                } else {
                    // Add logic for other parameters
                }
            }
        }
    }

    // Function to find the highest and lowest values of any one parameter that are considered safe
    void findSafeValues(const std::string& paramName, double safeThreshold) {
        std::cout << "Parameter: " << paramName << "\n";

        double highestSafe = -1, lowestSafe = -1;

        for (int i = 0; i < parameterCount; ++i) {
            if (paramName == parameters[i].name) {
                if (highestSafe == -1 || parameters[i].value > highestSafe) {
                    highestSafe = parameters[i].value;
                }
                if (lowestSafe == -1 || parameters[i].value < lowestSafe) {
                    lowestSafe = parameters[i].value;
                }
            }
        }

        std::cout << "Highest safe value: " << highestSafe << "\n";
        std::cout << "Lowest safe value: " << lowestSafe << "\n";
    }

    // Add other functions based on your specific requirements

};

int main() {
    // Example usage
    EnvironmentalData data;
    data.addParameter("Temperature", 25.5);
    data.addParameter("Humidity", 60.0);
    data.addParameter("Pollution", 30.0);

    // Perform operations
    data.findMinMaxValues();
    data.calculateAverageValues();

    // Sort the list by a parameter
    data.sortListByParameter("Temperature");

    // Find safe values for a parameter
    data.findSafeValues("Temperature", 30.0);

    return 0;
}

