void setChainTempTooLowFlag()
{
  int v0; // r4
  int *v1; // r5
  all_parameters *v2; // r3
  int v3; // r3
  int v4; // r2
  char logstr[260]; // [sp+8h] [bp-104h] BYREF

  v0 = 0;
  v1 = chain_temp_toolow;
  do
  {
    while ( 1 )
    {
      v2 = dev;
      *v1++ = 0;
      if ( v2->chain_exist[v0] != 1 )
      {
        goto LABEL_x846;
      }

      v3 = v2->chain_asic_maxtemp[v0][1];
      if ( v3 <= 0 )
      {
        goto LABEL_x846;
      }

      v4 = lowest_testOK_temp[v0];
      if ( v4 <= 0 )
      {
        if ( v3 <= 79 )
        {
          sprintf(logstr, "Detect Chain[%d] temp too low, will ignore: temp=%d\n", v0, v3);
          writeLogFile_0(logstr);
          *(v1 - 1) = 1;
        }

        goto LABEL_x846;
      }

      if ( v4 > v3 )
      {
        break;
      }

LABEL_x846:
      if ( ++v0 == 16 )
      {
        goto LABEL_x892;
      }
    }

    sprintf(logstr, "Detect Chain[%d] temp too low, will ignore: temp=%d < %d\n", v0, v3, lowest_testOK_temp[v0]);
    ++v0;
    writeLogFile_0(logstr);
    *(v1 - 1) = 1;
  }
  while ( v0 != 16 );

LABEL_x892:
  CheckChainTempTooLowFlag();
}
