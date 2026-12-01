#ifndef MOVIMENTO_H
#define MOVIMENTO_H


#include <robo_hardware2.h>

class Movimento {
  public:
    inline void paraFrente() {
      robo.acionarMotores(65, 70); // (dir, esq)
    }

    inline void parar() {
      robo.acionarMotores(0, 0);
    }

    inline void virarDireita() {
      robo.acionarMotores(-70, 70);
    }

    inline void virarEsquerda() {
      robo.acionarMotores(70, -70);
    }

    inline void paraTras() {
      robo.acionarMotores(-70, -70);
    }

    inline void girar180() {
      robo.acionarMotores(70, -70);
      delay(2500);
      
    }
};

#endif