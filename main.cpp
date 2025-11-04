#include "Header.h"
#include "DemoService.h"


int main()
{
    // Start
    cout << "----------------\n";
    cout << " SOLID OCP Demo \n";
     cout <<"--------------\n";
    
    // 1 - Bad Example:
    auto service = make_unique<DemoService>();
    service->badManagerDemo();
    
    // 2 = Good Example:
    service->goodManagerDemo();
    
    // FInish:
    cout << "\n\nFinish";
    return 0;
}