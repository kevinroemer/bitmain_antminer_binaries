void disable_pic_circuit()
{
  int chain; // [sp+4h] [bp-8h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      pic_voltage_clamp_disable(chain);
    }
  }
}
