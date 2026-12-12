#include <bits/stdc++.h>
using namespace std;
class SmartDevice
{
public:
    virtual void turnOn()
    {
        cout << "Smart Device is turned on" << endl;
    }

    virtual ~SmartDevice() {}
};
    class SmartLight : public SmartDevice
    {
    public:
        void turnOn()override
        {
            cout << "Smart Light is turned on" << endl;
        }
    };
    class SmartFan : public SmartDevice
    {
    public:
        void turnOn()override
        {
            cout << "Smart Fan is turned on" << endl;
        }
    };
    int main()
    {
        SmartDevice* devicePtr = new SmartDevice();
        SmartLight light;
        SmartFan fan;
         // Calls SmartDevice's turnOn()
        devicePtr = &light;
        devicePtr->turnOn(); // Calls SmartLight's turnOn()
        devicePtr = &fan;   
        devicePtr->turnOn(); // Calls SmartFan's turnOn()

        
        return 0;
    }
