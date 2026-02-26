size_t *__fastcall c2i_ASN1_INTEGER(size_t **a1, _BYTE **a2, size_t a3)
{
  size_t *v6; // r4
  _BYTE *v7; // r6
  _BYTE *v8; // r0
  _BYTE *v9; // r9
  _BYTE *v10; // r10
  void *v11; // r0
  int v13; // r0
  int v14; // r0
  _BYTE *v15; // r12
  _BYTE *v16; // r1
  unsigned __int8 *v17; // r2
  int v18; // r3
  int v19; // t1
  _BYTE *v20; // r3
  char v21; // t1
  size_t *v22; // r0
  _BYTE *v23; // r6
  size_t v24; // [sp+Ch] [bp-8h]

  if ( !a1 || (v6 = *a1) == nullptr )
  {
    v13 = ASN1_STRING_type_new(2);
    v6 = (size_t *)v13;
    if ( !v13 )
    {
      return v6;
    }

    *(_DWORD *)(v13 + 4) = 2;
  }

  v7 = *a2;
  v8 = CRYPTO_malloc(a3 + 1, (int)"a_int.c", 208);
  v9 = &v7[a3];
  v10 = v8;
  v24 = a3;
  if ( v8 )
  {
    if ( !a3 )
    {
      v6[1] = 2;

LABEL_xDC2:
      v11 = (void *)v6[2];
      if ( v11 )
      {
        CRYPTO_free(v11);
      }

      v6[2] = (size_t)v10;
      *v6 = a3;
      if ( a1 )
      {
        *a1 = v6;
      }

      *a2 = v9;
      return v6;
    }

    if ( (char)*v7 >= 0 )
    {
      v6[1] = 2;
      if ( !*v7 && a3 != 1 )
      {
        ++v7;
        --a3;
      }

      sub_4B2D8(v8, v7, a3);
      goto LABEL_xDC2;
    }

    v6[1] = 258;
    v14 = (unsigned __int8)*v7;
    if ( v14 == 255 )
    {
      if ( a3 != 1 )
      {
        --a3;
        v23 = v7 + 1;
        v24 = a3;
        v14 = (unsigned __int8)v23[a3 - 1];
        v7 = &v23[a3 - 1];
        v15 = &v10[a3 - 1];
        if ( v14 )
        {
          v18 = a3;
          goto LABEL_xE54;
        }

        if ( !a3 )
        {
          goto LABEL_xEBC;
        }

LABEL_xE32:
        v16 = v15;
        v17 = v7 - 1;
        v18 = a3;
        while ( 1 )
        {
          *v16-- = 0;
          v7 = v17;
          v19 = *v17--;
          LOBYTE(v14) = v19;
          --v18;
          v15 = v16;
          if ( v19 )
          {
            break;
          }

          if ( !v18 )
          {
            goto LABEL_xEBC;
          }
        }

LABEL_xE54:
        if ( v18 )
        {
          goto LABEL_xE56;
        }

LABEL_xEBC:
        *v10 = 1;
        a3 = v24 + 1;
        v10[v24] = 0;
        goto LABEL_xDC2;
      }

      v15 = v10;
      v18 = 1;
    }
    else
    {
      v7 += a3 - 1;
      v15 = &v10[a3 - 1];
      LOBYTE(v14) = *v7;
      if ( !*v7 )
      {
        goto LABEL_xE32;
      }

      v18 = a3;
    }

LABEL_xE56:
    *v15 = -(char)v14;
    if ( v18 > 1 )
    {
      v20 = &v7[-v18 + 1];
      do
      {
        v21 = *--v7;
        *--v15 = ~v21;
      }
      while ( v7 != v20 );
    }

    goto LABEL_xDC2;
  }

  ERR_put_error(13, 194, 65, (int)"a_int.c", 269);
  if ( a1 && *a1 == v6 )
  {
    return nullptr;
  }

  v22 = v6;
  v6 = nullptr;
  ASN1_STRING_free(v22);
  return v6;
}
