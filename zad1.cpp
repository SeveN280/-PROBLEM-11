#include <iostream>
#include <algorithm>
#include <vector>
#include <fstream>  
using namespace std;

int main()
{
    ifstream in("cubes.in");    
    ofstream out("cubes.out");  
    int a, b; 
    in >> a >> b;
    
    if(a == b) {
        out << a;
        return 0;
    }
    
    
    for(int i = a; i > 0; i--) { 
        //cout << "start " << i << endl;
        
        vector<int> wysokosci;
        int c = i; 
        int suma = 0; 
        
        
        while(c > 0) {
            wysokosci.push_back(c);
            suma += c; 
            c -= b; 
        }
        
        
       // cout << "Poziomy: ";
        /********for(auto p : wysokosci) {
            cout << p << " ";
        *////}
        //cout << endl;
        
        //cout << "Suma kostek: " << suma << endl;
        
        
        if(suma <= a) {
            out << i ;
            return 0;
        }
    }
    
    return 0;
}