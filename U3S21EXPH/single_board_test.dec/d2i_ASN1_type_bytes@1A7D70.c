int __fastcall d2i_ASN1_type_bytes(int *a1, char **a2, int a3, int a4)
{
  __int16 v8; // r2
  _DWORD *v9; // r4
  size_t v11; // r3
  size_t v12; // r7
  void *v13; // r0
  int v14; // r2
  _BYTE *v15; // r0
  _DWORD *v16; // r0
  char *v17; // [sp+8h] [bp-10h] BYREF
  size_t v18; // [sp+Ch] [bp-Ch] BYREF
  int v19; // [sp+10h] [bp-8h] BYREF
  int v20; // [sp+14h] [bp-4h] BYREF

  v17 = *a2;
  if ( (ASN1_get_object((unsigned __int8 **)&v17, (int *)&v18, &v19, &v20, a3) & 0x80) != 0 )
  {
    v8 = 0;
    goto LABEL_xDA2;
  }

  if ( v19 > 31 )
  {
    v8 = 153;

LABEL_xDA2:
    ERR_put_error(13, 149, v8, (int)"a_bytes.c", 123);
    return 0;
  }

  if ( (ASN1_tag2bit(v19) & a4) == 0 )
  {
    v8 = 169;
    goto LABEL_xDA2;
  }

  if ( v19 == 3 )
  {
    return d2i_ASN1_BIT_STRING(a1, a2, a3);
  }

  if ( !a1 || (v9 = (_DWORD *)*a1) == nullptr )
  {
    v9 = ASN1_STRING_new();
    if ( !v9 )
    {
      return 0;
    }
  }

  v11 = v18;
  v12 = v18;
  if ( v18 )
  {
    v15 = CRYPTO_malloc(v18 + 1, (int)"a_bytes.c", 102);
    v12 = (size_t)v15;
    if ( !v15 )
    {
      ERR_put_error(13, 149, 65, (int)"a_bytes.c", 123);
      if ( !a1 || v9 != (_DWORD *)*a1 )
      {
        v16 = v9;
        v9 = nullptr;
        ASN1_STRING_free(v16);
        return (int)v9;
      }

      return 0;
    }

    sub_4B2D8(v15, v17, v18);
    *(_BYTE *)(v12 + v18) = 0;
    v11 = v18;
    v17 += v18;
  }

  v13 = (void *)v9[2];
  if ( v13 )
  {
    CRYPTO_free(v13);
    v11 = v18;
  }

  v14 = v19;
  v9[2] = v12;
  *v9 = v11;
  v9[1] = v14;
  if ( a1 )
  {
    *a1 = (int)v9;
  }

  *a2 = v17;
  return (int)v9;
}
