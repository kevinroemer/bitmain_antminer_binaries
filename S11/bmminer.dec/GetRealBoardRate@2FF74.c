int __fastcall GetRealBoardRate(int a1)
{
  int v2; // r8
  int *v3; // r6
  int *v4; // r4
  unsigned __int8 *v5; // r5
  int v6; // r3

  if ( *(_DWORD *)(dev + 4 * (a1 + 2)) != 1 )
  {
    return 0;
  }

  v2 = 0;
  v3 = (int *)((char *)&chain_badcore_num + 1024 * a1 + 336);
  v4 = (int *)((char *)&chain_badcore_num + 1024 * a1);
  v5 = (unsigned __int8 *)&chip_last_freq + 256 * a1 + 2;
  do
  {
    while ( *v4 > 14 )
    {
      ++v4;
      ++v5;
      if ( v4 == v3 )
      {
        return v2 / 1000;
      }
    }

    v6 = *v5;
    ++v4;
    ++v5;
    v2 += strtol(*(const char **)&_PRETTY_FUNCTION___14958[16 * v6 + 40], nullptr, 10) * (114 - *(v4 - 1));
  }
  while ( v4 != v3 );

  return v2 / 1000;
}
