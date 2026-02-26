void get_higher_voltage()
{
  double v0; // d0
  float v1; // s15
  float volt; // [sp+0h] [bp+0h]
  int _chain; // [sp+4h] [bp+4h]

  volt = 0.0;
  if ( is_T11() )
  {
    for ( _chain = 0; _chain <= 15; ++_chain )
    {
      if ( dev->chain_exist[_chain] )
      {
        get_higher_voltage_by_chain(_chain);
        v1 = v0 + volt;
        volt = v1;
      }
    }
  }
  else
  {
    get_higher_voltage();
  }
}
