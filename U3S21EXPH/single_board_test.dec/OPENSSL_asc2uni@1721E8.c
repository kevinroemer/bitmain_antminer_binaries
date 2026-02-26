_BYTE *__fastcall OPENSSL_asc2uni(const char *a1, size_t a2, _DWORD *a3, int *a4)
{
  int v5; // r8
  _BYTE *result; // r0
  int v7; // r3
  _BYTE *v8; // r2
  char v9; // r6
  char v10; // r9
  char v11; // r9
  char v12; // r9
  char v13; // r9
  char v14; // r9
  char v15; // r9
  char v16; // r9
  char v17; // r9
  char v18; // r9
  int v19; // r12
  char v20; // r9
  int v21; // r7
  char v22; // r9
  int v23; // r6
  _BYTE *v24; // r2
  char v25; // r1
  _BYTE *v26; // r3

  if ( a2 == -1 )
  {
    a2 = sub_4B2A4(a1);
  }

  v5 = 2 * (a2 + 1);
  result = CRYPTO_malloc(v5, (int)"p12_utl.c", 74);
  if ( result )
  {
    if ( v5 - 2 > 0 )
    {
      if ( v5 <= 34 )
      {
        v7 = 0;
      }
      else
      {
        v7 = 0;
        v8 = result;
        do
        {
          result[v7] = 0;
          v9 = a1[v7 >> 1];
          v8[2] = 0;
          __pld(&result[v7 + 39]);
          v8[1] = v9;
          v10 = a1[(v7 + 2) >> 1];
          v8[4] = 0;
          v8[3] = v10;
          v11 = a1[(v7 + 4) >> 1];
          v8[6] = 0;
          v8[5] = v11;
          v12 = a1[(v7 + 6) >> 1];
          v8[8] = 0;
          v8[7] = v12;
          v13 = a1[(v7 + 8) >> 1];
          v8[10] = 0;
          v8[9] = v13;
          v14 = a1[(v7 + 10) >> 1];
          v8[12] = 0;
          v8[11] = v14;
          v15 = a1[(v7 + 12) >> 1];
          v8[14] = 0;
          v8[13] = v15;
          v16 = a1[(v7 + 14) >> 1];
          v8[16] = 0;
          v8[15] = v16;
          v17 = a1[(v7 + 16) >> 1];
          v8[18] = 0;
          v8[17] = v17;
          v18 = a1[(v7 + 18) >> 1];
          v8[20] = 0;
          v8[19] = v18;
          v19 = (v7 + 26) >> 1;
          v8[21] = a1[(v7 + 20) >> 1];
          v8[22] = 0;
          v20 = a1[(v7 + 22) >> 1];
          v8[24] = 0;
          v21 = (v7 + 28) >> 1;
          v8[23] = v20;
          v22 = a1[(v7 + 24) >> 1];
          v8[26] = 0;
          v23 = (v7 + 30) >> 1;
          v7 += 32;
          v8[25] = v22;
          LOBYTE(v19) = a1[v19];
          v8[28] = 0;
          v8[27] = v19;
          LOBYTE(v21) = a1[v21];
          v8[30] = 0;
          v8[29] = v21;
          v8[31] = a1[v23];
          v8 += 32;
        }
        while ( v7 != ((v5 - 35) & 0xFFFFFFE0) + 32 );
      }

      do
      {
        result[v7] = 0;
        v24 = &result[v7];
        v25 = a1[v7 >> 1];
        v7 += 2;
        v24[1] = v25;
      }
      while ( v5 - 2 > v7 );
    }

    v26 = &result[v5];
    *(v26 - 2) = 0;
    *(v26 - 1) = 0;
    if ( a4 )
    {
      *a4 = v5;
    }

    if ( a3 )
    {
      *a3 = result;
    }
  }

  return result;
}
