#include <iostream>
#include "../include/rock_paper_scissor.hpp"

int main()
{
  rock_paper_scissor rps;
  
  // play the game.
  rps.setAlice(rock_paper_scissor::items::rock);
  rps.setBob(rock_paper_scissor::items::paper);
  
  // find the winner.
  rock_paper_scissor::winner wnr= rps.find_winner();
  
  // display the winner.
  switch(wnr)
  { 
    case rock_paper_scissor::winner::alice_wins:
	 std::cout<<"Alice wins!!"<<std::endl;
	 break;

    case rock_paper_scissor::winner::bob_wins:
	 std::cout<<"Bob wins!!"<<std::endl;
	 break;

    case rock_paper_scissor::winner::none:
	 std::cout<<"Match drawn!!"<<std::endl;
	 break;

    default:
	 std::cout<<"Unexpected output!";
  }

  return 0;
}
