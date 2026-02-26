_BYTE *__fastcall hex_to_string(unsigned __int8 *a1, int a2)
{
  bool v2; // zf
  _BYTE *v5; // r7
  int v6; // r8
  _BYTE *v7; // r0
  _BYTE *v8; // r6
  _BYTE *v9; // r3
  unsigned __int8 *v10; // r2
  char v11; // t1

  v2 = a1 == nullptr;
  if ( a1 )
  {
    v2 = a2 == 0;
  }

  if ( v2 )
  {
    return nullptr;
  }

  v6 = 2 * a2;
  v7 = CRYPTO_malloc(3 * a2 + 1, (int)"v3_utl.c", 415);
  v5 = v7;
  if ( v7 )
  {
    if ( a2 > 0 )
    {
      v9 = v7;
      v10 = a1;
      do
      {
        *v9 = hexdig_16192[*v10 >> 4];
        v11 = *v10++;
        v9[2] = 58;
        v9[1] = hexdig_16192[v11 & 0xF];
        v9 += 3;
      }
      while ( v10 != &a1[a2] );

      v8 = &v7[a2 + v6];
    }
    else
    {
      v8 = v7;
    }

    *(v8 - 1) = 0;
  }
  else
  {
    ERR_put_error(34, 111, 65, (int)"v3_utl.c", 416);
  }

  return v5;
}
