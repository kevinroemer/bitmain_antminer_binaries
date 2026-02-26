size_t *__fastcall d2i_ASN1_UINTEGER(size_t **a1, _BYTE **a2, int a3)
{
  size_t *v6; // r4
  __int16 v7; // r2
  size_t *v8; // r0
  int v10; // r0
  _BYTE *v11; // r0
  _BYTE *v12; // r8
  size_t v13; // r2
  size_t v14; // r3
  void *v15; // r0
  const void *v16; // r1
  _BYTE *v17; // [sp+8h] [bp-10h] BYREF
  size_t v18; // [sp+Ch] [bp-Ch] BYREF
  int v19; // [sp+10h] [bp-8h] BYREF
  char v20[4]; // [sp+14h] [bp-4h] BYREF

  if ( !a1 || (v6 = *a1) == nullptr )
  {
    v10 = ASN1_STRING_type_new(2);
    v6 = (size_t *)v10;
    if ( !v10 )
    {
      return nullptr;
    }

    *(_DWORD *)(v10 + 4) = 2;
  }

  v17 = *a2;
  if ( (ASN1_get_object(&v17, &v18, &v19, v20, a3) & 0x80) != 0 )
  {
    v7 = 102;
    goto LABEL_xF1A;
  }

  if ( v19 != 2 )
  {
    v7 = 115;

LABEL_xF1A:
    ERR_put_error(13, 150, v7, (int)"a_int.c", 338);
    if ( !a1 || *a1 != v6 )
    {
      v8 = v6;
      v6 = nullptr;
      ASN1_STRING_free(v8);
      return v6;
    }

    return nullptr;
  }

  v11 = CRYPTO_malloc(v18 + 1, (int)"a_int.c", 314);
  v12 = v11;
  if ( !v11 )
  {
    v7 = 65;
    goto LABEL_xF1A;
  }

  v13 = v18;
  v6[1] = 2;
  v14 = v13;
  if ( v13 )
  {
    v16 = v17;
    if ( !*v17 && v13 != 1 )
    {
      v16 = v17 + 1;
      --v13;
      ++v17;
      v18 = v13;
    }

    sub_4B2D8(v11, v16, v13);
    v14 = v18;
    v17 += v18;
  }

  v15 = (void *)v6[2];
  if ( v15 )
  {
    CRYPTO_free(v15);
    v14 = v18;
  }

  v6[2] = (size_t)v12;
  *v6 = v14;
  if ( a1 )
  {
    *a1 = v6;
  }

  *a2 = v17;
  return v6;
}
