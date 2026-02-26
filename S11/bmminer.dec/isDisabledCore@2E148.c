int __fastcall isDisabledCore(int a1, int a2, int a3)
{
  int v3; // r0
  int v5; // r4
  char *v6; // r0

  v3 = 16 * a1;
  if ( *((_BYTE *)&bitmain_c5_drv + v3 + 120) != 44 || *((_BYTE *)&bitmain_c5_drv + v3 + 121) != 101 )
  {
    return 0;
  }

  v5 = v3 + 14;
  v6 = (char *)&disabledcore_pos_buf + v3;
  while ( (unsigned __int8)v6[2] != a2 || (unsigned __int8)v6[3] != a3 )
  {
    v6 += 2;
    if ( v6 == (char *)&disabledcore_pos_buf + v5 )
    {
      return 0;
    }
  }

  return 1;
}
