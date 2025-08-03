#include <iostream>
#include "buffer.h"

int main() {
    embeddedshell::Buffer buffer;
    buffer.reset();

    // Beispiel: Daten hinzufügen (mit Zeilenumbruch als End-Flag)
    buffer.addData('A');
    buffer.addData('B');
    buffer.addData('C');
    buffer.addData('\n');

    // Beispiel: Flag suchen (\n als String-Ende)
    uint16_t flagIndex = 0;
    if (buffer.flagDetected('\n', flagIndex)) {
        std::cout << "Flag (\\n) gefunden an Index: " << flagIndex << std::endl;
    } else {
        std::cout << "Flag (\\n) nicht gefunden." << std::endl;
    }

    // Beispiel: Daten auslesen
    uint8_t out[4];
    if (buffer.getData(out, 4)) {
        std::cout << "Buffer-Inhalt: ";
        for (int i = 0; i < 4; ++i) {
            if (out[i] == '\n') {
                std::cout << "[\\n] ";
            } else {
                std::cout << static_cast<char>(out[i]) << ' ';
            }
        }
        std::cout << std::endl;
    } else {
        std::cout << "Fehler beim Auslesen des Buffers." << std::endl;
    }

    return 0;
}
