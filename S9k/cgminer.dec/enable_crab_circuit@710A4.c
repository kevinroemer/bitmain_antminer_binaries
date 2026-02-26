void enable_crab_circuit()
{
  int chain; // [sp+4h] [bp+4h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      dsPIC33EP16GS202_crab_circuit_control(chain, 1u);
    }
  }
}
