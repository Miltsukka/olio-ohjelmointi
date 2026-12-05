# Lisätehtävä – Matkustamisen hiilidioksidipäästöt

C++-konsolisovellus vertailee lentokoneen ja sähköjunan kasvihuonekaasupäästöjä Oulusta kymmeneen Euroopan pääkaupunkiin ja takaisin. Käyttäjä valitsee kohteen numerolla 1–10. Ohjelma tulostaa meno-paluumatkojen pituudet, yhden henkilön päästöt ja koko Suomen väestön päästöt kilogrammoina CO2e sekä päästöjen erotuksen ja suhteellisen säästön.

## Lähtötiedot ja laskenta

Lentomatka kulkee Helsingin kautta ja junamatka Tornion ja Haaparannan kautta. Etäisyydet ovat valmiiksi edestakaisia. Lentokoneen päästökerroin on 0,13 kg CO2e/km ja sähköjunan 0,02 kg CO2e/km. Väkiluku on 5 652 881. Yhden matkustajan päästöt = matka × päästökerroin. Koko väestön päästöt = yhden matkustajan päästöt × väkiluku. Luvut ovat tehtävänannon laskennallisia arvoja.

[Lähtötiedot ja tehtävänanto](https://peatutor.com/cplus/harjoitukset/extra.php)

## Luokkakaavio

```mermaid
classDiagram
    class Matkakohde {
        -string nimi
        -int lentomatka
        -int junamatka
        +Matkakohde(string n, int lento, int juna)
        +getNimi() string
        +getLentomatka() int
        +getJunamatka() int
    }
    class Paastolaskuri {
        -double paastokerroin
        +Paastolaskuri(double kerroin)
        +laskeYhdelle(int matka) double
        +laskeVaestolle(int matka, int vaesto) double
    }
```

Matkakohde tallentaa kaupungin nimen ja matkojen pituudet. Paastolaskuri tallentaa päästökertoimen ja laskee päästöt jäsenfunktioissa. Pääohjelmassa luodaan kymmenen Matkakohde-oliota ja kaksi Paastolaskuri-oliota.

## Käynnistys

Avaa CMakeLists.txt Qt Creatorissa, valitse C++-kääntäjä ja suorita ohjelma. Vaihtoehtoisesti komentorivillä:

```sh
cmake -S . -B build
cmake --build build
./build/lisatehtava
```

## Esimerkkiajo: Oslo

![Ohjelman suoritus, kohteena Oslo](oslo.png)

Osloon lentäminen aiheuttaa 338 kg ja sähköjunalla matkustaminen 72 kg CO2e henkilöä kohti. Koko väestön päästöt ovat vastaavasti 1 910 673 778 kg ja 407 007 432 kg. Junalla päästöt ovat noin 78,70 % pienemmät.

## Testaus

Ohjelma käännettiin CMake-työkalulla ja testattiin kaikilla kymmenellä matkakohteella. Myös virheelliset syötteet 0, 11, abc, 2.5, 2x ja tyhjä syöte testattiin.
