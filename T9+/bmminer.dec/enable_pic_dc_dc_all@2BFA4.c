void enable_pic_dc_dc_all()
{
  int i; // r4
  unsigned __int8 v1; // r0

  for ( i = 0; i != 16; ++i )
  {
    while ( dev->chain_exist[i] != 1 )
    {
      if ( ++i == 16 )
      {
        return;
      }
    }

    v1 = i;
    enable_pic_dc_dc(v1);
    cgsleep_ms(1);
  }
}
