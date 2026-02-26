_BYTE *__fastcall EC_POINT_point2hex(int a1, _DWORD *a2)
{
  int v4; // r0
  int v5; // r7
  unsigned __int8 *v6; // r8
  _BYTE *v7; // r0
  _BYTE *v8; // r9
  _BYTE *v9; // r2
  unsigned __int8 *v10; // r1
  int v11; // t1
  char v12; // r4

  v4 = EC_POINT_point2oct(a1, a2);
  v5 = v4;
  if ( !v4 )
  {
    return nullptr;
  }

  v6 = CRYPTO_malloc(v4, (int)"ec_print.c", 138);
  if ( !v6 )
  {
    return nullptr;
  }

  if ( EC_POINT_point2oct(a1, a2) )
  {
    v7 = CRYPTO_malloc(2 * (v5 + 1), (int)"ec_print.c", 146);
    v8 = v7;
    if ( v7 )
    {
      v9 = v7 + 2;
      v10 = v6;
      do
      {
        v11 = *v10++;
        v12 = a0123456789abcd[v11 >> 4];
        *(v9 - 1) = a0123456789abcd[v11 & 0xF];
        *(v9 - 2) = v12;
        v9 += 2;
      }
      while ( v10 != &v6[v5] );

      v7[2 * v5] = 0;
      CRYPTO_free(v6);
    }
    else
    {
      CRYPTO_free(v6);
    }
  }
  else
  {
    v8 = nullptr;
    CRYPTO_free(v6);
  }

  return v8;
}
