void enable_pic_dc_dc_all()
{
  int i; // [sp+4h] [bp+4h]

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      enable_pic_dc_dc(i);
      cgsleep_ms(1);
    }
  }
}
