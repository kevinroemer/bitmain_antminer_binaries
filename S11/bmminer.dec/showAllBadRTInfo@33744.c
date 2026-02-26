FILE *showAllBadRTInfo()
{
  double *v0; // r8
  int v1; // r2
  int v2; // r7
  int v3; // r4
  double *v4; // r5
  FILE *result; // r0
  double v6; // d7
  char s[1024]; // [sp+8h] [bp-400h] BYREF

  v0 = (double *)&chain_asic_RT;
  v1 = 1;
  do
  {
    v2 = v1 + 1;
    v3 = *(_DWORD *)(dev + 4 * (v1 + 1));
    if ( v3 == 1 )
    {
      v4 = v0;
      sprintf(s, "Check Chain[J%d] ASIC RT error: (asic index start from 1-%d)\n", v1, 84);
      result = writeLogFile(s);
      do
      {
        v6 = *v4++;
        if ( v6 > 100.0 )
        {
          sprintf(s, "Asic[%02d]=%f\n", v3, v6);
          result = writeLogFile(s);
        }

        ++v3;
      }
      while ( v3 != 85 );
    }

    v0 += 84;
    v1 = v2;
  }
  while ( v2 != 17 );

  return result;
}
