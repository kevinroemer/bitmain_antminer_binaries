int __fastcall a2d_ASN1_OBJECT(int a1, int a2, char *s, int a4)
{
  int result; // r0
  unsigned int v5; // r10
  int v6; // r5
  char *v7; // r6
  int v8; // r7
  bool v9; // zf
  int v10; // r7
  unsigned int v11; // r4
  int v12; // r7
  unsigned int v13; // r10
  unsigned int v14; // t1
  bool v15; // zf
  int v16; // r3
  _BOOL4 v17; // r3
  int v18; // r7
  _BYTE *v19; // r2
  char v20; // r3
  int v21; // r7
  _BYTE *v22; // r1
  _BYTE *v23; // r0
  char v24; // t1
  bool v25; // zf
  size_t v26; // r0
  int v27; // r0
  int v28; // r4
  _BYTE *v29; // r11
  int v30; // r0
  int **v31; // r8
  char *v32; // [sp+Ch] [bp-40h]
  _BYTE *v33; // [sp+Ch] [bp-40h]
  int v35; // [sp+14h] [bp-38h]
  int v37; // [sp+20h] [bp-2Ch]
  unsigned int v38; // [sp+24h] [bp-28h]
  int v39; // [sp+28h] [bp-24h]
  int v40; // [sp+2Ch] [bp-20h]
  _BYTE v41[28]; // [sp+30h] [bp-1Ch] BYREF

  result = a4;
  if ( !a4 )
  {
    return result;
  }

  if ( a4 != -1 )
  {
    v5 = (unsigned __int8)*s - 48;
    if ( v5 <= 2 )
    {
      goto LABEL_xF818;
    }

LABEL_xF9C8:
    ERR_put_error(13, 100, 122, (int)"crypto/asn1/a_object.c", 73);

LABEL_xF9DA:
    v31 = nullptr;
    goto LABEL_xF994;
  }

  v32 = s;
  v26 = strlen(s);
  s = v32;
  a4 = v26;
  v5 = (unsigned __int8)*v32 - 48;
  if ( v5 > 2 )
  {
    goto LABEL_xF9C8;
  }

LABEL_xF818:
  if ( a4 <= 1 )
  {
    ERR_put_error(13, 100, 138, (int)"crypto/asn1/a_object.c", 78);
    goto LABEL_xF9DA;
  }

  v6 = a4 - 2;
  v7 = s + 2;
  v8 = (unsigned __int8)s[1];
  if ( a4 == 2 )
  {
    v31 = (int **)(a4 - 2);
    v35 = a4 - 2;
    goto LABEL_xFAC4;
  }

  v9 = v8 == 32;
  if ( v8 != 32 )
  {
    v9 = v8 == 46;
  }

  v10 = !v9;
  if ( !v9 )
  {
    v31 = nullptr;
    v33 = v41;
    goto LABEL_xF96E;
  }

  v31 = (int **)v10;
  v35 = v10;
  v37 = v5;
  v38 = 40 * v5;
  v40 = -1840700269;
  v33 = v41;
  v39 = 24;
  while ( 2 )
  {
    v11 = 0;
    v12 = 0;
    while ( 1 )
    {
      v14 = (unsigned __int8)*v7++;
      v13 = v14;
      --v6;
      v15 = v14 == 46;
      if ( v14 != 46 )
      {
        v15 = v13 == 32;
      }

      if ( v15 )
      {
        break;
      }

      if ( !ossl_ctype_check(v13, 4) )
      {
        ERR_put_error(13, 100, 130, (int)"crypto/asn1/a_object.c", 100);
        goto LABEL_xF980;
      }

      if ( v11 > 429496720 )
      {
        v16 = ((unsigned __int8)v12 ^ 1) & 1;
      }
      else
      {
        v16 = 0;
      }

      if ( v16 )
      {
        if ( !v31 )
        {
          v31 = (int **)BN_new();
          if ( !v31 )
          {
            goto LABEL_xF980;
          }
        }

        if ( !BN_set_word(v31, v11) )
        {
          goto LABEL_xF980;
        }

        v12 = 1;
        goto LABEL_xF8B4;
      }

      if ( v12 )
      {
LABEL_xF8B4:
        if ( !BN_mul_word(v31, 10) || !BN_add_word((int)v31, v13 - 48) )
        {
          goto LABEL_xF980;
        }

        if ( !v6 )
        {
          break;
        }
      }
      else
      {
        v11 = v13 - 48 + 10 * v11;
        if ( !v6 )
        {
          break;
        }
      }
    }

    if ( v35 )
    {
      if ( !v12 )
      {
        goto LABEL_xF8FA;
      }

LABEL_xFA04:
      v27 = BN_num_bits(v31);
      v28 = ((int)(v27 + 6 + ((unsigned __int64)((v27 + 6) * (__int64)v40) >> 32)) >> 2) - ((v27 + 6) >> 31);
      if ( v39 >= v28 )
      {
        if ( !v28 )
        {
          v18 = 0;
          goto LABEL_xF910;
        }
      }
      else
      {
        if ( v33 != v41 )
        {
          CRYPTO_free(v33);
        }

        v39 = v28 + 32;
        v33 = CRYPTO_malloc((void *)(v28 + 32));
        if ( !v33 )
        {
          goto LABEL_xF988;
        }
      }

      v18 = 0;
      v29 = v33 - 1;
      while ( 1 )
      {
        v30 = BN_div_word((void **)v31, 128);
        ++v18;
        if ( v30 == -1 )
        {
          break;
        }

        *++v29 = v30;
        if ( v28 == v18 )
        {
          goto LABEL_xF910;
        }
      }

LABEL_xF980:
      if ( v33 == v41 )
      {
LABEL_xF994:
        BN_free((int)v31);
        return 0;
      }

LABEL_xF988:
      CRYPTO_free(v33);
      goto LABEL_xF994;
    }

    v17 = v37 <= 1;
    if ( v11 <= 39 )
    {
      v17 = 0;
    }

    if ( v17 )
    {
      ERR_put_error(13, 100, 147, (int)"crypto/asn1/a_object.c", 120);
      goto LABEL_xF980;
    }

    if ( v12 )
    {
      if ( !BN_add_word((int)v31, v38) )
      {
        goto LABEL_xF980;
      }

      goto LABEL_xFA04;
    }

    v11 += v38;

LABEL_xF8FA:
    v18 = 0;
    v19 = v33 - 1;
    do
    {
      v20 = v11 & 0x7F;
      v11 >>= 7;
      ++v18;
      *++v19 = v20;
    }
    while ( v11 );

LABEL_xF910:
    if ( !a1 )
    {
      v35 += v18;
      goto LABEL_xF95A;
    }

    if ( v18 + v35 > a2 )
    {
      ERR_put_error(13, 100, 107, (int)"crypto/asn1/a_object.c", 160);
      goto LABEL_xF980;
    }

    if ( v18 > 1 )
    {
      v22 = &v33[v18];
      v23 = (_BYTE *)(a1 + v35);
      do
      {
        v24 = *--v22;
        *v23++ = v24 | 0x80;
      }
      while ( v33 + 1 != v22 );

      v21 = v18 + v35 - 1;
    }
    else
    {
      v21 = v35;
    }

    v35 = v21 + 1;
    *(_BYTE *)(a1 + v21) = *v33;

LABEL_xF95A:
    if ( v6 )
    {
      v25 = v13 == 46;
      if ( v13 != 46 )
      {
        v25 = v13 == 32;
      }

      if ( !v25 )
      {
LABEL_xF96E:
        ERR_put_error(13, 100, 131, (int)"crypto/asn1/a_object.c", 87);
        goto LABEL_xF980;
      }

      continue;
    }

    break;
  }

  if ( v33 != v41 )
  {
    CRYPTO_free(v33);
  }

LABEL_xFAC4:
  BN_free((int)v31);
  return v35;
}
