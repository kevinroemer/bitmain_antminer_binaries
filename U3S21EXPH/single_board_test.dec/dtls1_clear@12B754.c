void *__fastcall dtls1_clear(int a1)
{
  _DWORD *v2; // r3
  int v3; // r9
  int v4; // r8
  int v5; // r7
  int v6; // r6
  int v7; // r5
  int v8; // r10
  int v9; // r11
  __int16 v10; // r0
  _DWORD *v11; // r3
  void *result; // r0
  int v13; // r3
  int v14; // r2

  v2 = *(_DWORD **)(a1 + 92);
  if ( v2 )
  {
    v3 = v2[142];
    v4 = v2[144];
    v5 = v2[145];
    v6 = v2[146];
    v7 = v2[148];
    v8 = v2[151];
    v9 = v2[150];
    dtls1_clear_queues(a1);
    memset(*(void **)(a1 + 92), 0, 748u);
    if ( *(_DWORD *)(a1 + 36) )
    {
      *(_DWORD *)(*(_DWORD *)(a1 + 92) + 516) = 256;
    }

    v10 = SSL_ctrl((_DWORD *)a1, 32, 0, nullptr);
    v11 = *(_DWORD **)(a1 + 92);
    if ( (v10 & 0x1000) != 0 )
    {
      v11[151] = v8;
      v11[150] = v9;
    }

    v11[142] = v3;
    v11[144] = v4;
    v11[145] = v5;
    v11[146] = v6;
    v11[148] = v7;
  }

  result = ssl3_clear(a1);
  if ( (*(_DWORD *)(a1 + 256) & 0x8000) != 0 )
  {
    *(_DWORD *)a1 = 256;
    *(_DWORD *)(a1 + 272) = 256;
  }
  else
  {
    v13 = 131071;
    v14 = **(_DWORD **)(a1 + 8);
    if ( v14 == 131071 )
    {
      v13 = 65277;
    }
    else
    {
      *(_DWORD *)a1 = v14;
    }

    if ( v14 == 131071 )
    {
      *(_DWORD *)a1 = v13;
    }
  }

  return result;
}
