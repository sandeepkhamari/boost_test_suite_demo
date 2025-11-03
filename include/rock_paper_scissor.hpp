#include <iostream>

class rock_paper_scissor
{
  //protected:
  public:
    enum items { scissor=1, paper, rock };
    //enum items {rock=1, paper, scissor};
    enum winner {alice_wins, bob_wins, none};
    items alice, bob;
    //public:
    winner find_winner();
    void setAlice(items a);
    void setBob(items b);
};
