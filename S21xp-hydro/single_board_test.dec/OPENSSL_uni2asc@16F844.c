_BYTE *__fastcall OPENSSL_uni2asc(_BYTE *a1, int a2)
{
  _BYTE *v3; // r5
  _BYTE *result; // r0
  _BYTE *v5; // r2
  int v6; // r3
  _BYTE *v7; // r10
  char v8; // r6
  int v9; // r8
  int v10; // r12
  int v11; // r7
  int v12; // r6
  int v13; // r5
  int v14; // r1
  int v15; // r2
  char v16; // r1
  int v17; // [sp+0h] [bp-Ch]
  _BYTE *v18; // [sp+4h] [bp-8h]

  v3 = a1;
  v17 = a2 / 2;
  if ( !a2 || a1[a2 - 1] )
  {
    ++v17;
  }

  result = CRYPTO_malloc(v17, (int)"p12_utl.c", 99);
  if ( result )
  {
    if ( a2 > 0 )
    {
      if ( a2 <= 32 )
      {
        v6 = 0;
      }
      else
      {
        v5 = v3;
        v6 = 0;
        v7 = v3 + 51;
        v18 = v3;
        do
        {
          result[v6 >> 1] = v5[1];
          result[(v6 + 2) >> 1] = v5[3];
          v8 = v5[5];
          __pld(&v7[v6]);
          result[(v6 + 4) >> 1] = v8;
          result[(v6 + 6) >> 1] = v5[7];
          result[(v6 + 8) >> 1] = v5[9];
          v9 = (v6 + 20) >> 1;
          result[(v6 + 10) >> 1] = v5[11];
          v10 = (v6 + 22) >> 1;
          result[(v6 + 12) >> 1] = v5[13];
          v11 = (v6 + 24) >> 1;
          result[(v6 + 14) >> 1] = v5[15];
          v12 = (v6 + 26) >> 1;
          result[(v6 + 16) >> 1] = v5[17];
          v13 = (v6 + 28) >> 1;
          result[(v6 + 18) >> 1] = v5[19];
          v14 = v6 + 30;
          v6 += 32;
          result[v9] = v5[21];
          result[v10] = v5[23];
          result[v11] = v5[25];
          result[v12] = v5[27];
          result[v13] = v5[29];
          LOBYTE(v13) = v5[31];
          v5 += 32;
          result[v14 >> 1] = v13;
        }
        while ( v6 != ((a2 - 33) & 0xFFFFFFE0) + 32 );

        v3 = v18;
      }

      do
      {
        v15 = v6 >> 1;
        v16 = v3[v6 + 1];
        v6 += 2;
        result[v15] = v16;
      }
      while ( a2 > v6 );
    }

    result[v17 - 1] = 0;
  }

  return result;
}
