int __fastcall clement_doTestBoardOnce(char a1)
{
  unsigned __int8 *v1; // r3
  _DWORD *v2; // r7
  int v3; // r4
  int v4; // r6
  _DWORD *v5; // r8
  char *v6; // r12
  int v7; // r10
  int v8; // r9
  char *v9; // r5
  _DWORD *v10; // r0
  int v11; // r1
  _DWORD *v12; // r3
  int *v13; // r3
  _BYTE *v14; // r2
  _DWORD *v15; // r1
  int v16; // t1

  showLogToKernelLog = a1;
  if ( init_once > 0 )
  {
    memset(&cgpu, 0, (size_t)&unk_271974);
    if ( configMiner() < 0 )
    {
      puts("configMiner Error!");
      return 0;
    }

    init_once = 0;
    puts("single board test start");
    ExitFlag = 0;
    conf = 912;
    dword_2F87B8 = 912;
    dword_2F87BC = 912;
    dword_2F87C0 = 912;
    dword_2F87F0 = (int)&loc_12B3E + 2;
    dword_2F87F4 = (int)&loc_12B3E + 2;
    dword_2F87F8 = (int)&loc_12B3E + 2;
    dword_2F45D0 = (int)&loc_12B3E + 2;
    dword_2F458C = 912;
    dword_2F4590 = 912;
    dword_2F4594 = 912;
    dword_2F4598 = 912;
    dword_2F45D4 = (int)&loc_12B3E + 2;
    dword_2F45D8 = (int)&loc_12B3E + 2;
    pthread_create(dword_82E10, nullptr, (void *(*)(void *))receive_func, &cgpu);
    v1 = &chain_need_opencore[15];
    do
    {
      *++v1 = 0;
    }
    while ( &unk_6FC99F != (_UNKNOWN *)v1 );
  }

  v2 = &unk_6FC99C;
  v3 = 7359084;
  v4 = 7342620;
  v5 = &unk_6FC9DC;
  v6 = (char *)&send_work_num[15] + 3;
  v7 = 7359071;
  v8 = 7359004;
  v9 = (char *)&unk_6FCA1C;
  v10 = &unk_6FCE1C;
  do
  {
    v11 = v4;
    v12 = v9;
    *(_DWORD *)(v3 + 4) = 0;
    v3 += 4;
    do
    {
      v12[1] = 0;
      ++v12;
      *(_DWORD *)(v11 + 4) = 0;
      v11 += 4;
    }
    while ( v12 != v10 );

    v10 = v12 + 256;
    v9 += 1024;
    *(_BYTE *)++v7 = 1;
    v4 += 1024;
    v2[1] = 912;
    ++v2;
    v5[1] = (char *)&loc_12B3E + 2;
    ++v5;
    *(_DWORD *)(v8 + 4) = 912;
    v8 += 4;
    *++v6 = 0;
  }
  while ( v3 != 7359148 );

  doTestBoard_isra_0();
  v13 = &dword_2F44F8;
  v14 = (_BYTE *)&search_freq_result;
  v15 = (_DWORD *)&testModeOKCounter;
  do
  {
    v16 = v13[1];
    ++v13;
    if ( v16 )
    {
      if ( *v14 )
      {
        ++*v15;
      }
    }

    ++v14;
    ++v15;
  }
  while ( v13 != (int *)&unk_2F4538 );

  set_PWM(100);
  return 1;
}
