int __fastcall CRYPTO_memcmp(int a1, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // r8
  unsigned int v4; // r5
  _BOOL4 v5; // r6
  unsigned int v6; // r6
  int v7; // r12
  int v8; // r3
  unsigned int v9; // r7
  int *v10; // r4
  int v11; // r1
  int v12; // r2
  bool v13; // cc
  int v14; // r7
  int v15; // r1
  int v16; // r7
  int v17; // r10
  int *v18; // r11
  int v19; // r10
  int v20; // r4
  int v21; // t1
  int v22; // t1
  int v23; // r7
  int v24; // r4
  int v25; // r3
  unsigned int v27; // [sp+4h] [bp-Ch]
  _DWORD *v28; // [sp+8h] [bp-8h]
  unsigned int v29; // [sp+Ch] [bp-4h]

  if ( a3 )
  {
    v3 = a3 >> 2;
    v4 = 4 * (a3 >> 2);
    v5 = a3 > 3 && ((a2 | a1) & 3) == 0;
    v6 = !v5;
    if ( !v3 )
    {
      v6 |= 1u;
    }

    if ( v6 )
    {
      v23 = 0;
      v4 = 0;
    }
    else
    {
      if ( v3 <= 8 )
      {
        v18 = (int *)a2;
        v9 = 0;
        v17 = a1;
      }
      else
      {
        v7 = 0;
        v8 = a1 + 32;
        v9 = 0;
        v10 = (int *)(a2 + 32);
        v29 = a3 >> 2;
        v28 = (_DWORD *)a2;
        v27 = a3;
        do
        {
          v11 = *(v10 - 8);
          v6 = v7 + 8;
          v12 = *(_DWORD *)(v8 - 32);
          v13 = v3 - 7 > v7 + 9;
          __pld((void *)(v8 + 60));
          v14 = v11 ^ v12
              | v9
              | *(v10 - 7) ^ *(_DWORD *)(v8 - 28)
              | *(_DWORD *)(v8 - 24) ^ *(v10 - 6)
              | *(_DWORD *)(v8 - 20) ^ *(v10 - 5);
          v7 += 8;
          v15 = *(_DWORD *)(v8 - 4);
          v16 = v14
              | *(_DWORD *)(v8 - 16) ^ *(v10 - 4)
              | *(_DWORD *)(v8 - 12) ^ *(v10 - 3)
              | *(_DWORD *)(v8 - 8) ^ *(v10 - 2);
          v17 = v8;
          v8 += 32;
          v9 = v16 | v15 ^ *(v10 - 1);
          v18 = v10;
          v10 += 8;
        }
        while ( v13 );

        v3 = v29;
        a2 = (unsigned int)v28;
        a3 = v27;
      }

      v19 = v17 - 4;
      do
      {
        v21 = *v18++;
        v20 = v21;
        ++v6;
        v22 = *(_DWORD *)(v19 + 4);
        v19 += 4;
        v9 |= v20 ^ v22;
      }
      while ( v3 > v6 );

      v23 = (unsigned __int8)(v9 | BYTE1(v9) | BYTE2(v9)) | HIBYTE(v9);
      if ( a3 == v4 )
      {
        return v23;
      }
    }

    do
    {
      v24 = *(unsigned __int8 *)(a2 + v4);
      v25 = *(unsigned __int8 *)(a1 + v4++);
      v23 |= v24 ^ v25;
    }
    while ( a3 > v4 );

    return v23;
  }

  return 0;
}
