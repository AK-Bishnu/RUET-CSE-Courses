#include <bits/stdc++.h>
using namespace std;

class Vehicle {
protected:
    string reg_no;
    string date;
    string time;
    string operator_id;

public:
    virtual void getInput() = 0;
    virtual int tollCalculate() = 0;
    string getRegNo() { return reg_no; }
    string getDate() { return date; }
    string getTime() { return time; }
    string getOperatorID() { return operator_id; }
    virtual void displayInfo() = 0;
    virtual int getTollAmount() = 0;
    virtual string getVehicleData() = 0;
};

class Bus : public Vehicle {
private:
    int seats;
    int toll_price = 500;

public:
    void getInput() override {
        cout << "Enter Bus Registration No: ";
        cin >> reg_no;
        cout << "Enter Date (dd/mm/yyyy): ";
        cin >> date;
        cout << "Enter Time (hh:mm): ";
        cin >> time;
        cout << "Enter Operator ID: ";
        cin >> operator_id;
        cout << "Enter Number of Seats: ";
        cin >> seats;
    }

    int tollCalculate() override {
        return toll_price;
    }

    int getTollAmount() override {
        return toll_price;
    }

    string getVehicleData() override {
        return "Bus," + reg_no + "," + date + "," + time + "," + operator_id + "," + to_string(seats) + "\n";
    }

    void displayInfo() override {
        cout << "Vehicle Type: Bus\n";
        cout << "Registration No: " << reg_no << "\n";
        cout << "Date: " << date << "\n";
        cout << "Time: " << time << "\n";
        cout << "Operator ID: " << operator_id << "\n";
        cout << "Toll Amount: " << toll_price << " Tk\n";
    }
};

class Truck : public Vehicle {
private:
    int weight, height;
    int toll_price = 400;

public:
    void getInput() override {
        cout << "Enter Truck Registration No: ";
        cin >> reg_no;
        cout << "Enter Date (dd/mm/yyyy): ";
        cin >> date;
        cout << "Enter Time (hh:mm): ";
        cin >> time;
        cout << "Enter Operator ID: ";
        cin >> operator_id;
        cout << "Enter Weight (Max 2000 Kg): ";
        cin >> weight;
        cout << "Enter Height (Max 15'): ";
        cin >> height;
    }

    int tollCalculate() override {
        return toll_price;
    }

    int getTollAmount() override {
        return toll_price;
    }

    string getVehicleData() override {
        return "Truck," + reg_no + "," + date + "," + time + "," + operator_id + "," + to_string(weight) + "," + to_string(height) + "\n";
    }

    void displayInfo() override {
        cout << "Vehicle Type: Truck\n";
        cout << "Registration No: " << reg_no << "\n";
        cout << "Date: " << date << "\n";
        cout << "Time: " << time << "\n";
        cout << "Operator ID: " << operator_id << "\n";
        cout << "Toll Amount: " << toll_price << " Tk\n";
    }
};

class Car : public Vehicle {
private:
    string owner;
    int toll_price = 150;

public:
    void getInput() override {
        cout << "Enter Car Registration No: ";
        cin >> reg_no;
        cout << "Enter Date (dd/mm/yyyy): ";
        cin >> date;
        cout << "Enter Time (hh:mm): ";
        cin >> time;
        cout << "Enter Operator ID: ";
        cin >> operator_id;
        cout << "Enter Owner Name: ";
        cin >> owner;
    }

    int tollCalculate() override {
        return toll_price;
    }

    int getTollAmount() override {
        return toll_price;
    }

    string getVehicleData() override {
        return "Car," + reg_no + "," + date + "," + time + "," + operator_id + "," + owner + "\n";
    }

    void displayInfo() override {
        cout << "Vehicle Type: Car\n";
        cout << "Registration No: " << reg_no << "\n";
        cout << "Date: " << date << "\n";
        cout << "Time: " << time << "\n";
        cout << "Operator ID: " << operator_id << "\n";
        cout << "Toll Amount: " << toll_price << " Tk\n";
    }
};

class TollSystem {
private:
    map<string, string> operators;
    vector<Vehicle*> vehicles;
    int bus_toll = 500, truck_toll = 400, car_toll = 150;
    const string vehicleFile = "vehicles.txt";
    const string operatorFile = "operators.txt";

public:
    TollSystem() {
        loadVehicles();
        loadOperators();
    }

    ~TollSystem() {
        saveVehicles();
        saveOperators();
    }

    void registerOperator() {
        string username, password, confirmPassword;
        cout << "Enter Username: ";
        cin >> username;
        cout << "Enter Password: ";
        cin >> password;
        cout << "Reconfirm Password: ";
        cin >> confirmPassword;

        if (password == confirmPassword) {
            if (operators.find(username) != operators.end()) {
                cout << "Operator already exists\n";
            } else {
                operators[username] = password;
                cout << "Registration is Successful\n";
            }
        } else {
            cout << "Passwords do not match!\n";
        }
    }

    bool login() {
        string username, password;
        cout << "Enter Username: ";
        cin >> username;
        cout << "Enter Password: ";
        cin >> password;

        if (operators.find(username) != operators.end() && operators[username] == password) {
            cout << "Login is Successful\n";
            return true;
        } else {
            cout << "Invalid Username or Password\n";
            return false;
        }
    }

    void inputVehicle(int type) {
        Vehicle* vehicle;
        switch (type) {
            case 1: vehicle = new Bus(); break;
            case 2: vehicle = new Truck(); break;
            case 3: vehicle = new Car(); break;
            default: return;
        }
        vehicle->getInput();
        int toll = vehicle->tollCalculate();
        cout << "Enter Amount (Tk. " << toll << "): ";
        int amount;
        cin >> amount;
        int returnAmount = amount - toll;
        if (returnAmount >= 0) {
            vehicles.push_back(vehicle);
            cout << "Toll Collection is Successful, Return Amount: " << returnAmount << " Tk\n";
        } else {
            cout << "Insufficient Amount. Please pay full toll.\n";
        }
    }

    void searchVehicle() {
        string regNo;
        cout << "Enter Vehicle Registration No: ";
        cin >> regNo;
        bool found = false;
        for (auto& v : vehicles) {
            if (v->getRegNo() == regNo) {
                v->displayInfo();
                found = true;
                break;
            }
        }
        if (!found) {
            cout << "Vehicle NOT Found\n";
        }
    }

    void showStatistics() {
        int totalAmount = 0;
        cout << "\n****** Toll Statistics ******\n";
        cout << "Vehicle Type\tRegistration No\tDate\t\tTime\t\tToll Amount\n";
        for (auto& v : vehicles) {
            cout << typeid(*v).name() + 1 << "\t\t" << v->getRegNo() << "\t\t" << v->getDate()
                 << "\t" << v->getTime() << "\t" << v->getTollAmount() << " Tk\n";
            totalAmount += v->getTollAmount();
        }
        cout << "\nTotal Amount Collected: " << totalAmount << " Tk\n";
    }

    void tollSettings() {
        string username, password;
        cout << "Enter Admin Username: ";
        cin >> username;
        cout << "Enter Admin Password: ";
        cin >> password;

        if (username == "admin" && password == "admin123") {
            cout << "Enter Toll for Bus: ";
            cin >> bus_toll;
            cout << "Enter Toll for Truck: ";
            cin >> truck_toll;
            cout << "Enter Toll for Car: ";
            cin >> car_toll;
            cout << "Toll Change is Successful\n";
        } else {
            cout << "Invalid Admin credentials\n";
        }
    }

    void mainMenu() {
        while (true) {
            cout << "\n1. Register\n2. Login\n3. Exit\n";
            int option;
            cout << "Enter your option: ";
            cin >> option;

            switch (option) {
                case 1: registerOperator(); break;
                case 2:
                    if (login()) {
                        while (true) {
                            cout << "\n******* Toll Plaza Menu ******\n";
                            cout << "1. Bus\n2. Truck\n3. Car\n4. Search\n5. Statistics\n6. Toll Settings\n7. Logout\n";
                            int choice;
                            cout << "Enter your option: ";
                            cin >> choice;

                            if (choice == 7) break;
                            switch (choice) {
                                case 1: inputVehicle(1); break;
                                case 2: inputVehicle(2); break;
                                case 3: inputVehicle(3); break;
                                case 4: searchVehicle(); break;
                                case 5: showStatistics(); break;
                                case 6: tollSettings(); break;
                                default: cout << "Invalid Option\n"; break;
                            }
                        }
                    }
                    break;
                case 3: return;
                default: cout << "Invalid Option\n";
            }
        }
    }

    void loadVehicles() {
        ifstream file(vehicleFile);
        if (!file.is_open()) return;
        string line, type;
        while (getline(file, line)) {
            stringstream ss(line);
            getline(ss, type, ',');
            if (type == "Bus") {
                Bus* b = new Bus();
                vehicles.push_back(b);
            } else if (type == "Truck") {
                Truck* t = new Truck();
                vehicles.push_back(t);
            } else if (type == "Car") {
                Car* c = new Car();
                vehicles.push_back(c);
            }
        }
        file.close();
    }

    void saveVehicles() {
        ofstream file(vehicleFile);
        for (auto& v : vehicles) {
            file << v->getVehicleData();
        }
        file.close();
    }

    void loadOperators() {
        ifstream file(operatorFile);
        if (!file.is_open()) return;
        string username, password;
        while (file >> username >> password) {
            operators[username] = password;
        }
        file.close();
    }

    void saveOperators() {
        ofstream file(operatorFile);
        for (auto& op : operators) {
            file << op.first << " " << op.second << endl;
        }
        file.close();
    }
};

int main() {
    TollSystem t;
    t.mainMenu();
    return 0;
}
