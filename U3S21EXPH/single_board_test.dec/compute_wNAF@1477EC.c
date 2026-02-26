_BYTE *__fastcall compute_wNAF(_DWORD *a1, int a2, unsigned int *a3)
{
  _BYTE *v6; // r4
  char v7; // r11
  int v8; // r3
  unsigned int v9; // r9
  int v10; // r7
  int v11; // r10
  unsigned int v12; // r6
  unsigned int v13; // r11
  int v14; // r0
  int v15; // r3
  int v16; // r1
  void *v17; // r0
  _BYTE *v19; // r0
  int v20; // r3
  bool v21; // zf
  char v22; // [sp+10h] [bp-14h]

  if ( !a1[1] )
  {
    v19 = CRYPTO_malloc(1, (int)"ec_mult.c", 195);
    v20 = 197;
    v6 = v19;
    if ( v19 )
    {
      *v19 = 0;
      *a3 = 1;
      return v6;
    }

LABEL_x792E:
    ERR_put_error(16, 143, 65, "ec_mult.c", v20);
    goto LABEL_x789A;
  }

  if ( (unsigned int)(a2 - 1) > 6 )
  {
    ERR_put_error(16, 143, 68, "ec_mult.c", 207);
    v6 = nullptr;
    goto LABEL_x789A;
  }

  v6 = (_BYTE *)*a1;
  if ( a1[3] )
  {
    v7 = -1;
  }
  else
  {
    v7 = 1;
  }

  v8 = 219;
  if ( !v6 )
  {
    goto LABEL_x788C;
  }

  v9 = BN_num_bits(a1);
  v6 = CRYPTO_malloc(v9 + 1, (int)"ec_mult.c", 224);
  if ( !v6 )
  {
    v20 = 229;
    goto LABEL_x792E;
  }

  v10 = 1 << a2;
  v11 = 2 * (1 << a2);
  v22 = v7;
  v12 = a2 + 1;
  v13 = 0;
  v14 = *(_DWORD *)*a1 & (v11 - 1);
  v15 = (v11 - 1) >> 1;
  while ( v14 )
  {
    v16 = v14 & 1;
    if ( (v14 & 1) != 0 )
    {
      if ( (v14 & v10) != 0 )
      {
        if ( v9 > v12 )
        {
          v16 = v14 - v11;
        }
        else
        {
          v15 = (v11 - 1) >> 1;
        }

        if ( v9 <= v12 )
        {
          v16 = v14 & v15;
        }
      }
      else
      {
        v16 = v14;
      }

      if ( v16 <= -v10 || v16 >= v10 || (v16 & 1) == 0 )
      {
        v8 = 264;
        goto LABEL_x788C;
      }

      v14 -= v16;
      v21 = v14 == v11;
      if ( v14 != v11 )
      {
        v21 = v14 == 0;
      }

      if ( v21 )
      {
        LOBYTE(v16) = v16 * v22;
      }
      else
      {
        if ( v14 != v10 )
        {
          v8 = 276;
          goto LABEL_x788C;
        }

        LOBYTE(v16) = v16 * v22;
      }
    }

LABEL_x786C:
    v6[v13++] = v16;
    v14 = (v14 >> 1) + v10 * BN_is_bit_set(a1, v12++);
    if ( v11 < v14 )
    {
      v8 = 287;
      goto LABEL_x788C;
    }
  }

  if ( v9 > v12 )
  {
    LOBYTE(v16) = 0;
    goto LABEL_x786C;
  }

  if ( v9 + 1 >= v13 )
  {
    *a3 = v13;
    return v6;
  }

  v8 = 293;

LABEL_x788C:
  ERR_put_error(16, 143, 68, "ec_mult.c", v8);

LABEL_x789A:
  v17 = v6;
  v6 = nullptr;
  CRYPTO_free(v17);
  return v6;
}
