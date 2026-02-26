int __fastcall bnrand_part_0(int a1, int a2, int a3, int a4, int a5)
{
  int v5; // r5
  int v7; // r2
  int v8; // r5
  unsigned __int8 *v12; // r4
  char v13; // r1
  int v14; // r7
  int v15; // r3
  int v17; // r6
  unsigned __int8 *v18; // r11
  _BYTE v19[4]; // [sp+8h] [bp-Ch] BYREF
  time_t timer[2]; // [sp+Ch] [bp-8h] BYREF

  v5 = a3 + 14;
  v7 = a3 + 7;
  if ( v7 >= 0 )
  {
    v5 = v7;
  }

  v8 = v5 >> 3;
  v12 = CRYPTO_malloc(v8, (int)"bn_rand.c", 138);
  if ( !v12 )
  {
    a1 = 0;
    ERR_put_error(3, 127, 65, (int)"bn_rand.c", 140);
    return a1;
  }

  time(timer);
  RAND_add((int)timer);
  if ( a1 )
  {
    if ( RAND_pseudo_bytes((int)v12) != -1 )
    {
      if ( a1 != 2 || v8 <= 0 )
      {
        goto LABEL_xA4C;
      }

      v17 = 0;
      v18 = v12 - 1;
      while ( RAND_pseudo_bytes((int)v19) >= 0 )
      {
        if ( (v19[0] & 0x80) != 0 && v17 )
        {
          v18[1] = *v18;
        }

        else if ( v19[0] > 41u )
        {
          if ( v19[0] <= 83u )
          {
            v18[1] = -1;
          }
        }
        else
        {
          v18[1] = 0;
        }

        ++v17;
        ++v18;
        if ( v17 == v8 )
        {
          goto LABEL_xA4C;
        }
      }
    }

    a1 = 0;
  }

  else if ( RAND_bytes((int)v12) > 0 )
  {
LABEL_xA4C:
    v14 = a3 - 1;
    if ( a4 < 0 )
    {
      v13 = *v12;
    }

    v15 = v14 % 8;
    if ( a4 >= 0 )
    {
      if ( a4 )
      {
        if ( v15 )
        {
          v13 = *v12 | (3 << (v15 - 1));
        }
        else
        {
          v13 = 1;
          v12[1] |= 128u;
        }
      }
      else
      {
        v13 = (1 << v15) | *v12;
      }
    }

    *v12 = v13 & ~(unsigned __int8)(255 << (v15 + 1));
    if ( a5 )
    {
      v12[v8 - 1] |= 1u;
    }

    a1 = BN_bin2bn(v12, v8, a2) != 0;
  }

  OPENSSL_cleanse(v12, v8);
  CRYPTO_free(v12);
  return a1;
}
