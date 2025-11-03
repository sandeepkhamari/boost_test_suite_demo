#include "../include/rock_paper_scissor.hpp"

enum rock_paper_scissor::winner rock_paper_scissor::find_winner()
{
  return alice>bob? alice_wins: (alice<bob? bob_wins: none) ;
}

void rock_paper_scissor::setAlice(rock_paper_scissor::items a)
{
  alice= a;
}

void rock_paper_scissor::setBob(rock_paper_scissor::items b)
{
  bob= b;
}
