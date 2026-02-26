void showAllBadRTInfo()
{
  int v0; // r2
  int v1; // r6
  int v2; // r5
  int v3; // r4
  double *v4; // r5
  double v5; // d7
  char logstr[256]; // [sp+8h] [bp-100h] BYREF

  v0 = 1;
  do
  {
    v1 = v0 + 1;
    v2 = v0 - 1;
    v3 = *(&dev->pwm_value + v0);
    if ( v3 == 1 )
    {
      sprintf(logstr, "Check Chain[J%d] ASIC RT error: (asic index start from 1-%d)\n", v0, 18);
      v4 = chain_asic_RT[v2];
      writeLogFile_0(logstr);
      do
      {
        v5 = *v4++;
        if ( v5 > 100.0 )
        {
          sprintf(logstr, "Asic[%02d]=%f\n", v3, v5);
          writeLogFile_0(logstr);
        }

        ++v3;
      }
      while ( v3 != 19 );
    }

    v0 = v1;
  }
  while ( v1 != 17 );
}
