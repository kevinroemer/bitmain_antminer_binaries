_DWORD *__fastcall ASN1_GENERALIZEDTIME_adj(_DWORD *a1, int a2, int a3, int a4)
{
  _DWORD *v4; // r4
  int v7; // r0
  _DWORD *v8; // r5
  bool v9; // zf
  _BYTE *v10; // r6
  void *v11; // r0
  int v13; // [sp+1Ch] [bp-38h] BYREF
  _BYTE v14[48]; // [sp+24h] [bp-30h] BYREF

  v4 = a1;
  v13 = a2;
  if ( !a1 )
  {
    v4 = ASN1_STRING_type_new(24);
    if ( !v4 )
    {
      return nullptr;
    }
  }

  v7 = OPENSSL_gmtime(&v13, v14);
  v8 = (_DWORD *)v7;
  if ( !v7 )
  {
    return nullptr;
  }

  v9 = a3 == 0;
  if ( !a3 )
  {
    v9 = a4 == 0;
  }

  if ( !v9 && !OPENSSL_gmtime_adj(v7, a3, a4) )
  {
    return nullptr;
  }

  v10 = (_BYTE *)v4[2];
  if ( !v10 || *v4 <= 19u )
  {
    v10 = CRYPTO_malloc(20, (int)"a_gentm.c", 293);
    if ( !v10 )
    {
      v4 = nullptr;
      ERR_put_error(13, 216, 65, (int)"a_gentm.c", 295);
      return v4;
    }

    v11 = (void *)v4[2];
    if ( v11 )
    {
      CRYPTO_free(v11);
    }

    v4[2] = v10;
  }

  BIO_snprintf(v10, 20u, "%04d%02d%02d%02d%02d%02dZ", v8[5] + 1900, v8[4] + 1, v8[3], v8[2], v8[1], *v8);
  *v4 = sub_4B2A4(v10);
  v4[1] = 24;
  return v4;
}
