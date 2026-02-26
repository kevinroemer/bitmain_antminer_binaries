bool __fastcall clement_doTestBoard(bool showlog)
{
  bool *v1; // r3
  int *v2; // r0
  int v3; // lr
  int v4; // r12
  int *v5; // r4
  int v6; // r3
  int v7; // r12
  int v8; // r0
  int *v9; // r1
  int *v10; // r2
  int i; // r3
  int v12; // r0
  int v13; // r1
  int j; // r2
  int v15; // r1
  int *v16; // r5
  int v17; // t1
  int v18; // r3
  bool v20; // r4
  int k; // [sp+4h] [bp-110h]
  char logstr[260]; // [sp+10h] [bp-104h] BYREF

  showLogToKernelLog = showlog;
  if ( init_once > 0 )
  {
    memset(&cgpu, 0, (size_t)&cgpu.results[107][4268]);
    if ( configMiner() < 0 )
    {
      v20 = 0;
      puts("configMiner Error!");
      return v20;
    }

    init_once = 0;
    puts("single board test start");
    conf.dataCount = 912;
    ExitFlag = 0;
    receiveExit = 0;
    conf.passCount1 = 912;
    conf.passCount2 = 912;
    conf.passCount3 = 912;
    Conf.DataCount = 912;
    Conf.PassCount1 = 912;
    Conf.PassCount2 = 912;
    Conf.PassCount3 = 912;
    conf.ValidNonce1 = 16416;
    Conf.ValidNonce1 = 16416;
    conf.ValidNonce2 = 16416;
    Conf.ValidNonce2 = 16416;
    conf.ValidNonce3 = 16416;
    Conf.ValidNonce3 = 16416;
    pthread_create(&cgpu.receive_id, nullptr, receive_func, &cgpu);
    v1 = &chain_need_opencore[15];
    do
    {
      *++v1 = 0;
    }
    while ( v1 != &StartSendFlag[15] );
  }

  v2 = last_result[0];
  v3 = 0;
  v4 = 0;
  v5 = last_result_opencore[0];
  do
  {
    v6 = 0;
    testModeOKCounter[v3] = 0;
    do
    {
      v2[v6] = 0;
      v5[v6++] = 0;
    }
    while ( v6 != 256 );

    v2 += 256;
    chain_DataCount[v3] = 912;
    v5 += 256;
    chain_PassCount[v3] = 912;
    search_freq_result[v4] = 1;
    chain_need_opencore[v4++] = 0;
    chain_vol_value[v3] = 0;
    chain_vol_final[v3] = 0;
    chain_vol_added[v3] = 0;
    chain_ValidNonce[v3++] = 16416;
  }
  while ( v4 != 16 );

  k = 0;
  do
  {
    sprintf(logstr, "do heat board 8xPatten for %d times\n", ++k);
    writeLogFile(logstr);
    v7 = 7227691;
    v8 = 0;
    v9 = last_result_opencore[0];
    v10 = last_result[0];
    do
    {
      for ( i = 0; i != 256; ++i )
      {
        v10[i] = 0;
        v9[i] = 0;
      }

      chain_DataCount[v8] = 912;
      v10 += 256;
      chain_ValidNonce[v8] = 16416;
      v9 += 256;
      chain_PassCount[v8++] = 912;
      *(_BYTE *)++v7 = 1;
    }
    while ( v8 != 16 );

    v12 = doTestBoard(64);
    v13 = 0;
    for ( j = 0; j != 16; ++j )
    {
      if ( *(unsigned int *)((char *)&cgpu.results[107][4234] + (_DWORD)&cgpu + v13 * 4) )
      {
        if ( search_freq_result[j] )
        {
          ++testModeOKCounter[v13];
        }
      }

      ++v13;
    }
  }
  while ( !v12 && k == 1 );

  v15 = 2966448;
  v16 = last_result_opencore[0];
  while ( 1 )
  {
    v17 = *(_DWORD *)(v15 + 4);
    v15 += 4;
    if ( v17 )
    {
      break;
    }

LABEL_xFCC:
    v16 += 256;
    if ( v15 == 2966512 )
    {
      v20 = 1;
      someBoardUpVoltage = 0;
      goto LABEL_xFDC;
    }
  }

  v18 = 0;
  while ( v16[v18++] )
  {
    if ( v18 == 18 )
    {
      goto LABEL_xFCC;
    }
  }

  v20 = 0;
  someBoardUpVoltage = 1;

LABEL_xFDC:
  set_PWM(100u);
  return v20;
}
