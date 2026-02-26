int __fastcall a2d_ASN1_OBJECT(int a1, int a2, const char *a3, size_t a4)
{
  int v4; // r3
  int v5; // r10
  unsigned __int8 *v6; // r8
  bool v7; // zf
  int *v8; // r7
  int v9; // r10
  int v10; // r3
  unsigned int v11; // r5
  int *v12; // r10
  unsigned __int8 *v13; // r6
  int v14; // r11
  int v15; // r7
  int v16; // r4
  int v17; // t1
  bool v18; // zf
  int v19; // r3
  int v20; // r3
  _BOOL4 v21; // r2
  int v22; // r1
  char v23; // r3
  int v24; // r3
  _BYTE *v25; // r0
  _BYTE *v26; // r2
  char v27; // t1
  bool v28; // zf
  size_t v30; // r0
  int v31; // r0
  int v32; // r2
  int v33; // r5
  int i; // r6
  const char *v35; // [sp+Ch] [bp-48h]
  int v36; // [sp+14h] [bp-40h]
  int v37; // [sp+18h] [bp-3Ch]
  _BYTE *ptr; // [sp+1Ch] [bp-38h]
  int v41; // [sp+30h] [bp-24h]
  int v42; // [sp+34h] [bp-20h]
  _BYTE v43[28]; // [sp+38h] [bp-1Ch] BYREF

  if ( !a4 )
  {
    return 0;
  }

  if ( a4 != -1 )
  {
    v37 = *(unsigned __int8 *)a3 - 48;
    if ( (unsigned int)v37 <= 2 )
    {
      goto LABEL_x85F6;
    }

LABEL_x878A:
    ERR_put_error(13, 100, 122, (int)"a_object.c", 108);
    return 0;
  }

  v35 = a3;
  v30 = sub_4B2A4(a3);
  a3 = v35;
  a4 = v30;
  v37 = *(unsigned __int8 *)v35 - 48;
  if ( (unsigned int)v37 > 2 )
  {
    goto LABEL_x878A;
  }

LABEL_x85F6:
  v4 = a4 - 1;
  if ( v4 <= 0 )
  {
    ERR_put_error(13, 100, 138, (int)"a_object.c", 113);
    return 0;
  }

  v5 = *((unsigned __int8 *)a3 + 1);
  v6 = (unsigned __int8 *)(a3 + 2);
  if ( v4 == 1 )
  {
    return 0;
  }

  v7 = v5 == 46;
  if ( v5 != 46 )
  {
    v7 = v5 == 32;
  }

  if ( !v7 )
  {
    v8 = nullptr;
    ptr = v43;
    goto LABEL_x8778;
  }

  v36 = 0;
  v8 = nullptr;
  v9 = v4 - 1;
  ptr = v43;
  v42 = 40 * v37;
  v41 = 24;
  while ( 2 )
  {
    v10 = v9;
    v11 = 0;
    v12 = v8;
    v13 = v6;
    v14 = 0;
    v15 = v10;
    while ( 1 )
    {
      v17 = *v13++;
      v16 = v17;
      --v15;
      v18 = v17 == 32;
      if ( v17 != 32 )
      {
        v18 = v16 == 46;
      }

      v6 = v13;
      if ( v18 )
      {
        break;
      }

      if ( (unsigned int)(v16 - 48) > 9 )
      {
        v8 = v12;
        ERR_put_error(13, 100, 130, (int)"a_object.c", 135);
        goto LABEL_x87B4;
      }

      if ( v11 > 429496720 )
      {
        v19 = ((unsigned __int8)v14 ^ 1) & 1;
      }
      else
      {
        v19 = 0;
      }

      if ( v19 )
      {
        if ( !v12 && (v12 = BN_new()) == nullptr || !BN_set_word((int)v12, v11) )
        {
LABEL_x87B2:
          v8 = v12;
          goto LABEL_x87B4;
        }

        v14 = 1;

LABEL_x86B0:
        if ( !BN_mul_word(v12, 10) || !BN_add_word(v12, v16 - 48) )
        {
          goto LABEL_x87B2;
        }

        if ( !v15 )
        {
          break;
        }
      }
      else
      {
        if ( v14 )
        {
          goto LABEL_x86B0;
        }

        v11 = v16 + 10 * v11 - 48;
        if ( !v15 )
        {
          break;
        }
      }
    }

    v20 = v15;
    v8 = v12;
    v9 = v20;
    if ( v36 )
    {
      if ( !v14 )
      {
        goto LABEL_x86FC;
      }

      goto LABEL_x880E;
    }

    v21 = v11 > 39;
    if ( v37 > 1 )
    {
      v21 = 0;
    }

    if ( v21 )
    {
      ERR_put_error(13, 100, 147, (int)"a_object.c", 155);
      goto LABEL_x87B4;
    }

    if ( v14 )
    {
      if ( !BN_add_word(v8, v42) )
      {
LABEL_x87B4:
        if ( ptr == v43 )
        {
          goto LABEL_x87C2;
        }

        goto LABEL_x87BC;
      }

LABEL_x880E:
      v31 = BN_num_bits(v8) + 6;
      v32 = v31 >> 31;
      v33 = v31 / 7;
      if ( v31 / 7 <= v41 )
      {
        goto LABEL_x884E;
      }

      if ( ptr != v43 )
      {
        CRYPTO_free(ptr);
      }

      v41 = v33 + 32;
      ptr = CRYPTO_malloc(v33 + 32, (int)"a_object.c", 173);
      if ( ptr )
      {
LABEL_x884E:
        if ( v33 )
        {
          for ( i = 0; i != v33; ++i )
          {
            ptr[i] = BN_div_word((int)v8, 128u, (_UNKNOWN **)v32);
          }
        }

        v22 = v33;
        goto LABEL_x870E;
      }

LABEL_x87BC:
      CRYPTO_free(ptr);

LABEL_x87C2:
      if ( v8 )
      {
        v36 = 0;
        BN_free((void **)v8);
        return v36;
      }

      return 0;
    }

    v11 += v42;

LABEL_x86FC:
    v22 = 0;
    do
    {
      v23 = v11 & 0x7F;
      v11 >>= 7;
      ptr[v22++] = v23;
    }
    while ( v11 );

LABEL_x870E:
    if ( !a1 )
    {
      v36 += v22;
      goto LABEL_x8766;
    }

    if ( v36 + v22 > a2 )
    {
      ERR_put_error(13, 100, 107, (int)"a_object.c", 191);
      goto LABEL_x87B4;
    }

    if ( v22 > 1 )
    {
      v25 = &ptr[v22];
      v26 = (_BYTE *)(a1 + v36);
      do
      {
        v27 = *--v25;
        *v26++ = v27 | 0x80;
      }
      while ( v26 != (_BYTE *)(v22 + v36 + a1 - 1) );

      v24 = v22 + v36 - 1;
    }
    else
    {
      v24 = v36;
    }

    *(_BYTE *)(a1 + v24) = *ptr;
    v36 = v24 + 1;

LABEL_x8766:
    if ( v9 )
    {
      v28 = v16 == 32;
      if ( v16 != 32 )
      {
        v28 = v16 == 46;
      }

      if ( !v28 )
      {
LABEL_x8778:
        ERR_put_error(13, 100, 131, (int)"a_object.c", 122);
        goto LABEL_x87B4;
      }

      continue;
    }

    break;
  }

  if ( ptr != v43 )
  {
    CRYPTO_free(ptr);
  }

  if ( v8 )
  {
    BN_free((void **)v8);
  }

  return v36;
}
