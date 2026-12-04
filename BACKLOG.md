# BACKLOG

## Skraćeni opis igre

Igra je modificirana verzija Pac-Mana izrađena u C++-u uz SFML biblioteku za grafički prikaz, obradu događaja i animacije. Igrač upravlja Pac-Manom koji se kreće labirintom u četiri smjera, skuplja točkice (pellets) i ostvaruje bodove, a pritom izbjegava neprijatelje (ghosts) koji se samostalno kreću labirintom i pokušavaju ga uhvatiti.

Igra nema života ni vremenskog ograničenja. Kada duh dotakne Pac-Mana, trenutna razina se ponovno pokreće, a igrač zadržava ostvarene bodove. Nakon što prikupi sve točkice, igrač prelazi na sljedeću razinu. Svaka nova razina donosi veću težinu, primjerice veću brzinu ili veći broj duhova.

---

## Stavke

### B01 – Izrada prozora igre
- **Prioritet:** 1
- **Procjena:** S
- **Status:** nije počelo
- **Kako demonstrirati:** Pokrenuti aplikaciju i provjeriti otvara li se SFML prozor odgovarajuće veličine. Provjeriti može li se prozor zatvoriti pritiskom na gumb za zatvaranje.
- **Bilješke:** Postaviti osnovnu strukturu projekta u C++-u koristeći SFML biblioteku i CMake. Ova verzija koda ujedno je kostur projekta koji se označava tagom `pitch1`.

### B02 – Prikaz labirinta
- **Prioritet:** 2
- **Procjena:** M
- **Status:** nije počelo
- **Kako demonstrirati:** Pokrenuti igru i provjeriti prikazuje li se unaprijed definirani labirint sa zidovima i prolazima.
- **Bilješke:** Raspored labirinta definirati pomoću dvodimenzionalnog polja (matrice). Pojedini elementi matrice predstavljaju zidove ili slobodne prolaze. Za grafički prikaz koristiti SFML oblike ili teksture.

### B03 – Prikaz i kretanje Pac-Mana
- **Prioritet:** 3
- **Procjena:** M
- **Status:** nije počelo
- **Kako demonstrirati:** Pokrenuti igru i pomoću tipki W, A, S, D ili strelica pomicati Pac-Mana u četiri smjera. Provjeriti mijenja li se njegov položaj ovisno o pritisnutoj tipki.
- **Bilješke:** Pac-Man treba biti prikazan pomoću SFML spritea ili drugog grafičkog elementa. Kretanje mora biti neovisno o broju sličica u sekundi (korištenje `sf::Clock` / delta vremena).

### B04 – Detekcija sudara sa zidovima
- **Prioritet:** 4
- **Procjena:** M
- **Status:** nije počelo
- **Kako demonstrirati:** Pokušati pomaknuti Pac-Mana prema svakom zidu labirinta. Provjeriti zaustavlja li se igrač na granici zida i može li se slobodno kretati kroz prolaze.
- **Bilješke:** Provjeravati sudar između igrača i zidova prije promjene njegove pozicije.

### B05 – Prikaz i prikupljanje točkica
- **Prioritet:** 5
- **Procjena:** M
- **Status:** nije počelo
- **Kako demonstrirati:** Pokrenuti igru i provjeriti prikazuju li se točkice na predviđenim mjestima u labirintu. Pomaknuti Pac-Mana preko nekoliko točkica i provjeriti nestaju li nakon prikupljanja.
- **Bilješke:** Točkice se mogu definirati pomoću matrice labirinta. Potrebno je pratiti koje su točkice prikupljene, a koje nisu.

### B06 – Sustav bodovanja
- **Prioritet:** 6
- **Procjena:** S
- **Status:** nije počelo
- **Kako demonstrirati:** Prikupiti nekoliko točkica i provjeriti povećava li se rezultat za odgovarajući broj bodova. Provjeriti prikazuje li se rezultat na vrhu prozora igre.
- **Bilješke:** Za svaku prikupljenu točkicu dodijeliti određeni broj bodova. Rezultat se prikazuje pomoću SFML tekstualnih elemenata.

### B07 – Kretanje neprijatelja (Ghosts)
- **Prioritet:** 7
- **Procjena:** L
- **Status:** nije počelo
- **Kako demonstrirati:** Pokrenuti igru i provjeriti kreće li se barem jedan duh samostalno kroz labirint. Provjeriti mijenja li smjer kada naiđe na zid.
- **Bilješke:** Duhovi trebaju imati vlastitu logiku kretanja i ne smiju prolaziti kroz zidove. Za početak implementirati jednog neprijatelja, a kasnije dodati ostale.

### B08 – Detekcija sudara s neprijateljima
- **Prioritet:** 8
- **Procjena:** M
- **Status:** nije počelo
- **Kako demonstrirati:** Namjerno dovesti Pac-Mana u kontakt s duhom. Provjeriti prepoznaje li igra sudar i pokreće li ponovno trenutnu razinu.
- **Bilješke:** Nakon sudara Pac-Man i duhovi vraćaju se na početne pozicije, a sve točkice trenutne razine ponovno se postavljaju. Ostvareni ukupni bodovi ostaju sačuvani.

### B09 – Prelazak na sljedeću razinu
- **Prioritet:** 9
- **Procjena:** M
- **Status:** nije počelo
- **Kako demonstrirati:** Prikupiti sve točkice u labirintu i provjeriti prelazi li igra automatski na sljedeću razinu. Provjeriti prikazuje li se novi broj razine.
- **Bilješke:** Prijelaz na sljedeću razinu događa se nakon prikupljanja svih točkica. Prilikom prelaska potrebno je ponovno postaviti labirint, igrača, neprijatelje i točkice.

### B10 – Povećavanje težine igre po razinama
- **Prioritet:** 10
- **Procjena:** M
- **Status:** nije počelo
- **Kako demonstrirati:** Prijeći na nekoliko uzastopnih razina i provjeriti povećava li se težina igre, primjerice povećanjem brzine kretanja duhova ili dodavanjem novih duhova.
- **Bilješke:** Težina igre povećava se ovisno o trenutnoj razini. Potrebno je osigurati da povećanje težine ne uzrokuje probleme s kretanjem i sudarima.

### B11 – Prikaz informacija o igri
- **Prioritet:** 11
- **Procjena:** S
- **Status:** nije počelo
- **Kako demonstrirati:** Pokrenuti igru i provjeriti prikazuju li se na vrhu prozora trenutni broj bodova i broj razine. Tijekom igranja provjeriti ažuriraju li se informacije nakon prikupljanja točkica i prelaska na novu razinu.
- **Bilješke:** Koristiti SFML klasu za prikaz teksta (`sf::Text`) i učitanu font datoteku.

### B12 – Ponovno pokretanje igre
- **Prioritet:** 12
- **Procjena:** M
- **Status:** nije počelo
- **Kako demonstrirati:** Tijekom igre pritisnuti tipku R i provjeriti vraća li se igra u početno stanje bez zatvaranja prozora. Provjeriti jesu li Pac-Man, duhovi, točkice, rezultat i razina vraćeni na početne vrijednosti.
- **Bilješke:** Potrebno je pravilno resetirati sve varijable i objekte koji utječu na stanje igre.
