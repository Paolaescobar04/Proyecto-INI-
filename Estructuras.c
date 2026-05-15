// // Librerías
#include <stdio.h>

// // Estrúctura de Personaje
typedef struct {
    char name[30]; // Nombre del Personaje
    float hpMax; // Vida Máxima del Personaje
    float def; // Defensa del Personaje
    float atk; // Ataque del Personaje
    int energy; // Energía del Personaje
    int group; // Grupo al que pertenece el Personaje
} Character;

// // Declaración de Variable
Character roster[12]; // Todos los Personajes que son parte del Juego.

// // Declaración de Función
void createRoster();

// // Función "Main" (Principal)
int main() {
    // Esta función debe estar ANTES de la batalla y de los Menús de Selección de Personaje, ya que es la que indica la existencia de estos.
    createRoster();  
    /* Esto es un ejemplo; es para que se vea en práctica cómo llamar en el código a los distintos Personajes 
    En este caso; estamos llamando al Personaje del roster "1" (Elara), y luego mostramos su nombre en Pantalla.*/
        Character a = roster[1];
        printf("%s", a.name);
    return 0;
}

void createRoster() {
    /* Aquí se crean los Personajes junto a sus estadísticas; aquí puedes editar tanto sus 
    Estadísticas cómo su nombre, y cualquier otro Valor único de cada personaje. */
    
    // {"Nombre", Vida, Defensa, Ataque, Energía, Grupo}
    Character creating[12] = {
        // Nobles de Ironhaven
        {"Alaric", 150, 150, 150, 150, 0}, 
        {"Elara", 100, 50, 200, 250, 0}, 
        {"Gareth", 250, 200, 100, 50, 0}, 
        // Los Cristalizados
        {"Espectro de Obsidiana", 250, 200, 100, 50, 1}, 
        {"Jaspe", 150, 150, 150, 150, 1}, 
        {"Selene", 100, 50, 200, 250, 1}, 
        // Cazadores Hostiles
        {"Gehrman", 250, 200, 100, 50, 2}, 
        {"Kira", 100, 50, 200, 250, 2}, 
        {"Orion", 150, 150, 150, 150, 2}, 
        // La Bruma Escarlata
        {"El Arcano", 300, 50, 100, 250, 3}, 
        {"Rey Cedric", 250, 200, 100, 50, 3}, 
        {"Principe Arthur", 150, 150, 150, 150, 3}
    };
    for (int i = 0; i < 12; i++) 
        roster[i] = creating[i];
}