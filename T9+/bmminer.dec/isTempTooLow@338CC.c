int isTempTooLow()
{
  int v0; // r1
  int v1; // r2
  all_parameters *i; // r4
  int v3; // r6
  int v4; // r3
  char logstr[260]; // [sp+8h] [bp-104h] BYREF

  v0 = 0;
  v1 = 0;
  for ( i = dev; ; i = (all_parameters *)((char *)i + 64) )
  {
    if ( dev->chain_exist[v0] == 1 && !chain_temp_toolow[v0] )
    {
      v3 = i->chain_asic_temp[0][1][1];
      if ( v3 > 0 )
      {
        v4 = lowest_testOK_temp[v0];
        if ( v4 > 0 )
        {
          if ( v4 > v3 )
          {
            sprintf(
              logstr,
              "Detect temp too low: Chain[%d] lowest_testOK_temp=%d curtemp=%d\n",
              v1,
              v4,
              i->chain_asic_temp[0][1][1]);
            writeLogFile_0(logstr);
            return 1;
          }

          goto LABEL_x8E2;
        }

        if ( v3 <= 79 )
        {
          break;
        }
      }
    }

LABEL_x8E2:
    ++v0;
    ++v1;
    if ( v0 == 16 )
    {
      return 0;
    }
  }

  sprintf(logstr, "Detect temp too low: Chain[%d] curtemp=%d\n", v1, i->chain_asic_temp[0][1][1]);
  writeLogFile_0(logstr);
  return 1;
}
