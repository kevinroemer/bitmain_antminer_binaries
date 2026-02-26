// internal/itoa.Itoa
string __gostk internal_itoa_Itoa(int val)
{
  int v1; // r10
  int v2; // r1
  unsigned int v3; // r2
  unsigned int v4; // r2
  uint8 *v5; // r1
  unsigned int v6; // r0
  uint8 *v7; // r1
  unsigned int v8; // r0
  unsigned int v10; // r4
  unsigned int v11; // r2
  unsigned int v12; // r4
  unsigned int v13; // r2
  string a1; // kr08_8
  uint8 v15[19]; // [sp+20h] [bp-48h] BYREF
  char v16; // [sp+33h] [bp-35h] BYREF
  uint8 v17[19]; // [sp+34h] [bp-34h] BYREF
  uint8 buf[33]; // [sp+47h] [bp-21h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = val;
  if ( val >= 0 )
  {
    if ( !val )
    {
      return (string)((unsigned int)"0" | 0x100000000LL);
    }

    v7 = v15;
    do
    {
      *v7++ = 0;
    }
    while ( (int)v7 <= (int)&v16 );

    v8 = 19;
    while ( v3 >= 10 )
    {
      v10 = v3 / 10;
      v11 = v3 % 10;
      if ( v8 >= 20 )
      {
        runtime_panicIndex();
      }

      v15[v8--] = v11 + 48;
      v3 = v10;
    }

    if ( v8 >= 20 )
    {
      runtime_panicIndex();
    }

    v15[v8] = v3 + 48;
    return runtime_slicebytetostring(nullptr, &v15[v8 & ((int)(v8 - 20) >> 31)], 20 - v8);
  }
  else
  {
    v4 = -val;
    v5 = v17;
    do
    {
      *v5++ = 0;
    }
    while ( (int)v5 <= (int)buf );

    v6 = 19;
    while ( v4 >= 10 )
    {
      v12 = v4 / 10;
      v13 = v4 % 10;
      if ( v6 >= 20 )
      {
        runtime_panicIndex();
      }

      v17[v6--] = v13 + 48;
      v4 = v12;
    }

    if ( v6 >= 20 )
    {
      runtime_panicIndex();
    }

    v17[v6] = v4 + 48;
    a1 = runtime_slicebytetostring((runtime_tmpBuf *)&buf[1], &v17[v6 & ((int)(v6 - 20) >> 31)], 20 - v6);
    return runtime_concatstring2(nullptr, (string)(*(unsigned int *)asc_B3EBC | 0x100000000LL), a1);
  }
}
