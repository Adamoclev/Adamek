#include <vector>
using namespace std 

vector<int> v = {1, 5, 2, 8, 3};
v.push_back(10);        // Přidá prvek na konec
v.pop_back();           // Odstraní poslední prvek
int velikost = v.size(); // Počet prvků
bool prazdny = v.empty(); // Zjistí, zda je prázdný






// Procházení moderním for-cyklem (C++11)
for (int cislo : v) {
    cout << cislo << " ";
}

vector<int> v = {4, 1, 8, 2, 9};

// 1. Třídění vzestupně
sort(v.begin(), v.end()); 

// 2. Třídění sestupně (pomocí lambdy)
sort(v.begin(), v.end(), [](int a, int b) {
    return a > b; 
});

// 3. Hledání prvku (vrací iterátor, ne index!)
auto it = find(v.begin(), v.end(), 8);
if (it != v.end()) {
    cout << "Nalezeno!";
}

// 4. Spočítání prvků splňujících podmínku (např. sudá čísla)
int pocetSudych = count_if(v.begin(), v.end(), [](int x) {
    return x % 2 == 0;
});

// 5. Nalezení maxima/minima v poli
auto maxIt = max_element(v.begin(), v.end());
cout << "Max: " << *maxIt; // Nezapomeň dereferencovat hvězdičkou!