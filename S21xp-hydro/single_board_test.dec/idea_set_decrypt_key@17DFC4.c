int __fastcall idea_set_decrypt_key(int a1, int *a2)
{
  int *v3; // r7
  int v4; // r6
  int v5; // r3
  int v6; // r10
  int v7; // r1
  int v8; // r4
  int v9; // r9
  int v10; // r2
  int v11; // lr
  int v12; // r11
  int v13; // r5
  int v14; // r0
  int v15; // r3
  int v16; // r10
  int v17; // r1
  int v18; // r4
  int v19; // r9
  int v20; // r2
  int v21; // lr
  int v22; // r11
  int v23; // r5
  int v24; // r0
  int result; // r0
  int v26; // r3
  int v27; // r1

  v3 = a2;
  v4 = a1 + 192;
  while ( 1 )
  {
    v5 = *(_DWORD *)v4;
    if ( *(_DWORD *)v4 )
    {
      v6 = *(_DWORD *)v4;
      v7 = 65537 % v5;
      v5 = 1;
      v8 = v7;
      if ( v7 )
      {
        v9 = 1;
        v10 = (65537 - v7) / v6;
        v11 = 0;
        while ( 1 )
        {
          v12 = v11 - v9 * v10;
          v13 = v6 % v8;
          v14 = v6 - v6 % v8;
          v6 = v8;
          v10 = v14 / v8;
          if ( !v13 )
          {
            break;
          }

          v11 = v9;
          v8 = v13;
          v9 = v12;
        }

        if ( v12 < 0 )
        {
          v5 = v12 + 65537;
        }
        else
        {
          v5 = v12;
        }
      }
    }

    *v3 = v5;
    v3[1] = (unsigned __int16)-*(_WORD *)(v4 + 8);
    v3[2] = (unsigned __int16)-*(_WORD *)(v4 + 4);
    v15 = *(_DWORD *)(v4 + 12);
    if ( v15 )
    {
      v16 = *(_DWORD *)(v4 + 12);
      v17 = 65537 % v15;
      v15 = 1;
      v18 = v17;
      if ( v17 )
      {
        v19 = 1;
        v20 = (65537 - v17) / v16;
        v21 = 0;
        while ( 1 )
        {
          v22 = v21 - v19 * v20;
          v23 = v16 % v18;
          v24 = v16 - v16 % v18;
          v16 = v18;
          v20 = v24 / v18;
          if ( !v23 )
          {
            break;
          }

          v21 = v19;
          v18 = v23;
          v19 = v22;
        }

        if ( v22 < 0 )
        {
          v15 = v22 + 65537;
        }
        else
        {
          v15 = v22;
        }
      }
    }

    v3[3] = v15;
    if ( v4 == a1 )
    {
      break;
    }

    v4 -= 24;
    v3[4] = *(_DWORD *)(v4 + 16);
    v3[5] = *(_DWORD *)(v4 + 20);
    v3 += 6;
  }

  result = a2[2];
  v26 = a2[49];
  v27 = a2[50];
  a2[2] = a2[1];
  a2[1] = result;
  a2[50] = v26;
  a2[49] = v27;
  return result;
}
