#include <iostream>
#include "../include/rock_paper_scissor.hpp"
#include <boost/test/unit_test.hpp>

BOOST_AUTO_TEST_SUITE(RockPaperScissorTest)

BOOST_AUTO_TEST_CASE(AliceWinsTest)
{
  rock_paper_scissor rps_;
  rock_paper_scissor::items rps_alice= rock_paper_scissor::items::rock;
  rock_paper_scissor::items rps_bob= rock_paper_scissor::items::paper;

  rps_.setAlice(rps_alice);
  rps_.setBob(rps_bob);

  rock_paper_scissor::winner wnr= rps_.find_winner();

  BOOST_TEST(wnr == rock_paper_scissor::winner::alice_wins);
}

BOOST_AUTO_TEST_CASE(BobWinsTest)
{
  rock_paper_scissor rps_;
  rock_paper_scissor::items rps_alice= rock_paper_scissor::items::scissor;
  rock_paper_scissor::items rps_bob= rock_paper_scissor::items::paper;

  rps_.setAlice(rps_alice);
  rps_.setBob(rps_bob);

  rock_paper_scissor::winner wnr= rps_.find_winner();

  BOOST_TEST(wnr == rock_paper_scissor::winner::bob_wins);
}

BOOST_AUTO_TEST_CASE(NoneWinsTest)
{
  rock_paper_scissor rps_;
  rock_paper_scissor::items rps_alice= rock_paper_scissor::items::scissor;
  rock_paper_scissor::items rps_bob= rock_paper_scissor::items::scissor;

  rps_.setAlice(rps_alice);
  rps_.setBob(rps_bob);

  rock_paper_scissor::winner wnr= rps_.find_winner();

  BOOST_TEST(wnr == rock_paper_scissor::winner::none);
}

BOOST_AUTO_TEST_SUITE_END()

bool init_unit_test()
{
  return true;
}

int main(int argc, char **argv)
{
  return boost::unit_test::unit_test_main(&init_unit_test, argc, argv);
}
