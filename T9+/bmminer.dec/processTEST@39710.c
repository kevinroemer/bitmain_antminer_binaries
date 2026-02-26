void processTEST()
{
  FILE *TestID; // r0
  FILE *v1; // r4
  int v2; // r5
  FILE *v3; // r2
  unsigned __int8 v4; // r4
  double v5; // d7
  int v6; // r7
  int v7; // r8
  double v8; // d7
  int v9; // r5
  int v10; // r4
  int v11; // r10
  int v12; // r2
  double v13; // d7
  int v14; // r4
  int v15; // r8
  double v16; // d7
  char logstr[256]; // [sp+8h] [bp-100h] BYREF

  TestID = readTestID();
  v1 = TestID;
  if ( TestID == (FILE *)11 )
  {
    saveTestID(0);
    sprintf(logstr, "get TEST ID=%d do 8xPatten test\n", 11);
    writeInitLogFile(logstr);
    do8xPattenTest();
    return;
  }

  if ( TestID == (FILE *)12 )
  {
    saveTestID(0);
    sprintf(logstr, "get TEST ID=%d do bitmain_core_reInit test\n", v1);
    writeInitLogFile(logstr);
    bitmain_core_reInit();
    reCalculateAVG();
    strcpy(logstr, "Done bitmain_core_reInit test\n");
    writeInitLogFile(logstr);
    return;
  }

  if ( TestID == (FILE *)13 )
  {
    saveTestID(0);
    sprintf(logstr, "get TEST ID=%d do doReInitTest test\n", v1);
    writeInitLogFile(logstr);
    doReInitTest();
    reCalculateAVG();
    strcpy(logstr, "Done doReInitTest test\n");
    writeInitLogFile(logstr);
    return;
  }

  if ( TestID == (FILE *)14 )
  {
    v9 = 1;
    saveTestID(0);
    sprintf(logstr, "get TEST ID=%d do do get asicnum\n", v1);
    writeInitLogFile(logstr);
    do
    {
      while ( 1 )
      {
        v10 = v9 + 1;
        v11 = v9 - 1;
        if ( *(&dev->pwm_value + v9) == 1 )
        {
          break;
        }

        ++v9;
        if ( v10 == 17 )
        {
          goto LABEL_x992A;
        }
      }

      dev->chain_asic_num[v11] = 0;
      check_asic_reg_oneChain(v9 - 1, 0);
      v12 = v9++;
      sprintf(logstr, "Chain[J%d] has %d asic\n", v12, dev->chain_asic_num[v11]);
      writeInitLogFile(logstr);
    }
    while ( v10 != 17 );

LABEL_x992A:
    strcpy(logstr, "Done do get asicnum\n");
    writeInitLogFile(logstr);
  }
  else
  {
    if ( (unsigned int)&TestID[-1]._markers + 3 > 15 )
    {
      if ( (unsigned int)&TestID[-2].__pad4 + 3 > 15 )
      {
        return;
      }

      saveTestID(0);
      v3 = v1;
      v2 = (int)v1 % 100;
      v4 = (int)v1 % 100 - 1;
      sprintf(logstr, "get TEST ID=%d down voltage 0.1V on Chain[J%d]\n", v3, v2);
      writeInitLogFile(logstr);
      if ( *(&dev->pwm_value + v2) == 1 )
      {
        v5 = (364.0704 / ((double)get_pic_voltage(v4) + 30.72) + 32.79) * 100.0 / 4.75;
        v6 = 10 * ((int)v5 / 10);
        if ( v6 <= 869 )
        {
          sprintf(logstr, "Chain[J%d] current vol=%d , too low! will set to 860\n", v2, 10 * ((int)v5 / 10));
          v7 = 860;
          writeInitLogFile(logstr);
        }
        else
        {
          v7 = v6 - 10;
        }

        sprintf(logstr, "Try to down 0.1V on chain[J%d] from vol=%d to %d...\n", v2, v6, v7);
        writeInitLogFile(logstr);
        v8 = 364.0704 / ((double)v7 * 4.75 / 100.0 - 32.79) - 30.72;
        sprintf(logstr, "now set pic voltage=%d on chain[J%d]\n", (unsigned __int8)(unsigned int)v8, v2);
        writeInitLogFile(logstr);
        set_pic_voltage(v4, (unsigned int)v8);
        return;
      }

LABEL_x9790:
      sprintf(logstr, "There is hashboard on Chain[J%d]\n", v2);
      writeInitLogFile(logstr);
      return;
    }

    saveTestID(0);
    v2 = (int)v1 % 100;
    sprintf(logstr, "get TEST ID=%d up voltage 0.1V on Chain[J%d]\n", v1, (int)v1 % 100);
    writeInitLogFile(logstr);
    if ( *(&dev->pwm_value + (int)v1 % 100) != 1 )
    {
      goto LABEL_x9790;
    }

    v13 = (364.0704 / ((double)get_pic_voltage(v2 - 1) + 30.72) + 32.79) * 100.0 / 4.75;
    v14 = 10 * ((int)v13 / 10);
    if ( v14 > 930 )
    {
      sprintf(logstr, "Chain[J%d] current vol=%d , too high! will set to 940\n", v2, 10 * ((int)v13 / 10));
      v15 = 940;
      writeInitLogFile(logstr);
    }
    else
    {
      v15 = v14 + 10;
    }

    sprintf(logstr, "Try to up 0.1V on chain[J%d] from vol=%d to %d...\n", v2, v14, v15);
    writeInitLogFile(logstr);
    v16 = 364.0704 / ((double)v15 * 4.75 / 100.0 - 32.79) - 30.72;
    sprintf(logstr, "now set pic voltage=%d on chain[J%d]\n", (unsigned __int8)(unsigned int)v16, v2);
    writeInitLogFile(logstr);
    set_pic_voltage(v2 - 1, (unsigned int)v16);
  }
}
