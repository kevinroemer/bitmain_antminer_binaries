int GetTotalRate_part_12()
{
  int v0; // r11
  int v1; // r8
  int *v2; // r6
  int v3; // r9
  int *v4; // r4
  unsigned __int8 *v5; // r5

  v0 = 0;
  v1 = 0;
  v2 = (int *)&unk_704C24;
  v3 = 7375574;
  do
  {
    if ( *(_DWORD *)(dev + 4 * (v1 + 2)) == 1 )
    {
      v4 = v2 - 84;
      v5 = (unsigned __int8 *)v3;
      do
      {
        if ( *v4 <= 14 )
        {
          v0 += strtol(*(const char **)&_PRETTY_FUNCTION___14958[16 * *v5 + 40], nullptr, 10) * (114 - *v4);
        }

        ++v4;
        ++v5;
      }
      while ( v4 != v2 );
    }

    ++v1;
    v2 += 256;
    v3 += 128;
  }
  while ( v1 != 16 );

  return v0 / 1000;
}
