# PacMan
Finalni projekt kolegija Objektno orijentirano programiranje

Mentor: Ljiljana Despalatović

Tema: Pac Man

Godina: 2026

**Članovi para:** Lana Viro, Jere Bebić

**Grafička biblioteka:** SFML 3.x

Cilj igre Pac-Man je voditi Pac-Mana kroz labirint, skupljati sve točkice i izbjegavati duhove koji se kreću po ploči. Igra se uspješno privodi kraju kada se skupe sve točkice, a gubi se u slučaju kontakta s duhom. Nakon što igrač uspješno skupi sve točkice, prelazi na viši/teži level.

## Prevođenje i pokretanje

    cmake -S . -B build
    cmake --build build

Pokretanje:

- Linux: `./build/game`
- Windows: `build\Debug\game.exe`

## Kontrole

| Tipka / miš | Akcija |
|-------------|--------|
| Strelice (Gore, Dolje, Lijevo, Desno) ili W, A, S, D | Kretanje Pac-Mana kroz labirint |
| ESC | Izlaz iz igre |

## Ovisnosti

- SFML (verzija 3.x) – preuzima se automatski putem CMake-a (`FetchContent`).
- Na Linux sustavima mogu biti potrebni dodatni paketni sustavi za multimediju i grafičke komponente ovisno o distribuciji (npr. paketi za X11/OpenGL).

## Poznati problemi i rješenja

- **Problem:** Prva konfiguracija CMake-a može potrajati nekoliko minuta jer se ovisnosti preuzimaju s interneta.
  - *Rješenje:* Provjerite stabilnost internetske veze i koristite CMake 3.24 ili noviji.
- **Problem:** Tagovi s pitcheva ili predaje ne vide se na GitHubu.
  - *Rješenje:* Provjerite jeste li tag poslali naredbom `git push origin <naziv_taga>` (obični `git push` ne šalje tagove).