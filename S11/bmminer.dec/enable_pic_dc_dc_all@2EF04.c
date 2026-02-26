int enable_pic_dc_dc_all()
{
  int i; // r4
  char v1; // r0
  int result; // r0

  for ( i = 0; i != 16; ++i )
  {
    while ( *(_DWORD *)(dev + 4 * (i + 2)) != 1 )
    {
      if ( ++i == 16 )
      {
        return result;
      }
    }

    v1 = i;
    enable_pic_dc_dc(v1);
    result = cgsleep_ms(1);
  }

  return result;
}
