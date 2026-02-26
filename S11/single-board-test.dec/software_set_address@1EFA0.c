int software_set_address()
{
  int result; // r0
  int v1; // [sp+4h] [bp+4h]
  int j; // [sp+8h] [bp+8h]
  int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) == 1 && *(_BYTE *)(i + 27523756) != 1 )
    {
      v1 = 0;
      chain_inactive(i);
      result = usleep(5000u);
      for ( j = 0; j <= 127; ++j )
      {
        set_address(i, 0, v1);
        v1 += 2;
        result = usleep(5000u);
      }
    }
  }

  return result;
}
