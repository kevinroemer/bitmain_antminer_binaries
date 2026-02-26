bool __fastcall clement_doTestBoardOnce(bool showlog)
{
  bool *v1; // r3
  int *v2; // r5
  int v3; // r7
  int v4; // lr
  int *v5; // r6
  int v6; // r2
  int v7; // r4
  int i; // r2

  showLogToKernelLog = showlog;
  if ( init_once > 0 )
  {
    memset(&cgpu, 0, (size_t)&cgpu.results[107][4268]);
    if ( configMiner() < 0 )
    {
      puts("configMiner Error!");
      return 0;
    }

    init_once = 0;
    puts("single board test start");
    ExitFlag = 0;
    receiveExit = 0;
    conf.dataCount = 912;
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
      v7 = 0;
      v5[v6++] = 0;
    }
    while ( v6 != 256 );

    v2 += 256;
    search_freq_result[v4] = 1;
    v5 += 256;
    chain_DataCount[v3] = 912;
    chain_need_opencore[v4++] = 0;
    chain_vol_value[v3] = 0;
    chain_vol_final[v3] = 0;
    chain_vol_added[v3] = 0;
    chain_ValidNonce[v3] = 16416;
    chain_PassCount[v3++] = 912;
  }
  while ( v4 != 16 );

  doTestBoard(16416);
  for ( i = 0; i != 16; ++i )
  {
    if ( *(unsigned int *)((char *)&cgpu.results[107][4234] + (_DWORD)&cgpu + v7 * 4) )
    {
      if ( search_freq_result[i] )
      {
        ++testModeOKCounter[v7];
      }
    }

    ++v7;
  }

  set_PWM(100u);
  return 1;
}
