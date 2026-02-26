int __fastcall clement_doTestBoard(char a1)
{
  unsigned __int8 *v1; // r3
  _DWORD *v2; // r8
  int v3; // r4
  int v4; // r5
  _DWORD *v5; // r0
  int v6; // r10
  int v7; // r9
  char *v8; // r12
  char *v9; // r6
  _DWORD *v10; // lr
  int v11; // r1
  _DWORD *v12; // r3
  char *v13; // r0
  int v14; // r10
  int v15; // r5
  _DWORD *v16; // r9
  _DWORD *v17; // r12
  int v18; // r4
  char *v19; // r3
  int v20; // r2
  unsigned int v21; // r0
  int *v22; // r5
  _BYTE *v23; // r2
  int *v24; // r3
  _DWORD *v25; // r1
  int v26; // t1
  int v27; // r1
  int v28; // t1
  int v29; // r3
  int v30; // t1
  int v31; // r4
  int v33; // [sp+4h] [bp-410h]
  char s[1028]; // [sp+10h] [bp-404h] BYREF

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
    conf = 912;
    dword_2F87B8 = 912;
    dword_2F87BC = 912;
    dword_2F87C0 = 912;
    dword_2F87F0 = (int)&loc_12B3E + 2;
    dword_2F87F4 = (int)&loc_12B3E + 2;
    dword_2F87F8 = (int)&loc_12B3E + 2;
    ExitFlag = 0;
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
    while ( v1 != (unsigned __int8 *)&unk_6FC99F );
  }

  v2 = &unk_6FC9DC;
  v3 = 7359084;
  v4 = 7342620;
  v5 = &unk_6FCE1C;
  v6 = 7359071;
  v7 = 7359004;
  v8 = (char *)&send_work_num[15] + 3;
  v9 = (char *)&unk_6FCA1C;
  v10 = &unk_6FC99C;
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
    while ( v12 != v5 );

    v5 = v12 + 256;
    v9 += 1024;
    *(_BYTE *)++v6 = 1;
    v4 += 1024;
    v10[1] = 912;
    ++v10;
    v2[1] = (char *)&loc_12B3E + 2;
    ++v2;
    *(_DWORD *)(v7 + 4) = 912;
    v7 += 4;
    *++v8 = 0;
  }
  while ( v3 != 7359148 );

  v33 = 0;
  do
  {
    sprintf(s, "do heat board 8xPatten for %d times\n", ++v33);
    if ( showLogToKernelLog )
    {
      writeInitLogFile(s);
    }

    v13 = (char *)&unk_6FCE1C;
    v14 = 7359004;
    v15 = 7342620;
    v16 = &unk_6FC9DC;
    v17 = &unk_6FC99C;
    v18 = 7359071;
    do
    {
      v19 = v13 - 1024;
      v20 = v15;
      do
      {
        *((_DWORD *)v19 + 1) = 0;
        v19 += 4;
        *(_DWORD *)(v20 + 4) = 0;
        v20 += 4;
      }
      while ( v19 != v13 );

      *(_BYTE *)++v18 = 1;
      v15 += 1024;
      v17[1] = 912;
      ++v17;
      v13 = v19 + 1024;
      v16[1] = (char *)&loc_12B3E + 2;
      ++v16;
      *(_DWORD *)(v14 + 4) = 912;
      v14 += 4;
    }
    while ( v18 != 7359087 );

    v21 = doTestBoard_isra_0();
    v22 = &dword_2F44F8;
    v23 = (_BYTE *)&search_freq_result;
    v24 = &dword_2F44F8;
    v25 = (_DWORD *)&testModeOKCounter;
    do
    {
      v26 = v24[1];
      ++v24;
      if ( v26 )
      {
        if ( *v23 )
        {
          ++*v25;
        }
      }

      ++v23;
      ++v25;
    }
    while ( &unk_2F4538 != (_UNKNOWN *)v24 );
  }
  while ( (v33 == 1) > v21 );

  v27 = 7342956;
  while ( 1 )
  {
    v28 = v22[1];
    ++v22;
    if ( v28 )
    {
      break;
    }

LABEL_xB38:
    v27 += 1024;
    if ( &unk_2F4538 == (_UNKNOWN *)v22 )
    {
      v31 = 1;
      someBoardUpVoltage = 0;
      goto LABEL_xB28;
    }
  }

  v29 = v27 - 336;
  while ( 1 )
  {
    v30 = *(_DWORD *)(v29 + 4);
    v29 += 4;
    if ( !v30 )
    {
      break;
    }

    if ( v27 == v29 )
    {
      goto LABEL_xB38;
    }
  }

  v31 = 0;
  someBoardUpVoltage = 1;

LABEL_xB28:
  set_PWM(100);
  return v31;
}
