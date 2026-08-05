# Laborator 3 - PA (Proiectarea Algoritmilor)

Acest repository conține exerciții și concepte fundamentale legate de **Recursivitate** și **Backtracking**, implementate în limbajul C. Fișierele abordează atât probleme clasice de algoritmică, cât și explicații teoretice simplificate.

## 📌 Cuprinsul Proiectului

### 1. Șirul lui Fibonacci (`Fibonacci recursiv + iterativ`)
Un program care calculează și afișează termenii șirului lui Fibonacci. 
- Demonstrează diferența dintre o abordare **iterativă** (folosind o buclă `for`) și una **recursivă**.

### 2. Turnurile din Hanoi (`Indicatii turnurile Hanoi`)
Rezolvarea celebrei probleme matematice "Turnurile din Hanoi".
- Folosește **recursivitatea** pentru a determina și afișa pașii exacți necesari mutării a `n` discuri de pe tija sursă pe tija destinație, folosind o tijă auxiliară.

### 3. Afișarea unui vector (`Afisare vector prin subprogram recursiv`)
Un exemplu de bază care demonstrează parcurgerea și afișarea elementelor unui array (vector) fără a folosi structuri repetitive (ca `for` sau `while`), bazându-se exclusiv pe auto-apelarea funcției.

### 4. Sudoku Solver (`Sudoku (Backtracking)`)
Un program mai complex care rezolvă o grilă de Sudoku de 9x9.
- Algoritmul folosește **Backtracking** prin funcțiile `solve`, `unassigned` și `is_safe` pentru a încerca validitatea numerelor de la 1 la 9 în celulele goale, întorcându-se (backtrack) ori de câte ori o soluție parțială nu mai este validă.

---

## 🧠 Concepte Teoretice Explicate

În comentariile codului sunt incluse și două explicații teoretice esențiale pentru înțelegerea recursivității:

* **Recursivitatea explicată unui copil de 5 ani (Analogia Biscuiților)**
  > Când ai 5 biscuiți și vrei să îi mănânci pe toți: mănânci unul, îți rămân 4. Mănânci încă unul, îți rămân 3. Repeți această acțiune (apelul recursiv) până când nu mai ai niciun biscuite (condiția de oprire).
* **Tail Recursion (Recursivitate pe coadă)**
  > O formă optimizată de recursivitate în care *ultima* operație dintr-o funcție este chiar apelul recursiv. Avantajul major este că acest tip de recursivitate poate fi optimizat de compilator, economisind spațiu pe stiva de execuție (ex: calculul factorialului).

## 🛠️ Tehnologii folosite
- **Limbaj:** C
- **Concepte:** Recursivitate, Iterativitate, Backtracking, Structuri de date liniare și bidimensionale (Matrici).
