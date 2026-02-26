void set_iic_for_temperature()
{
  int i; // [sp+4h] [bp+4h]

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      set_iic_for_temperature_by_chain(i);
    }
  }
}
