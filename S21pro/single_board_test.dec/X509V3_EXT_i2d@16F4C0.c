char ***__fastcall X509V3_EXT_i2d(unsigned int a1, int a2, size_t *a3)
{
  int nid; // r0
  int v7; // r4
  unsigned __int8 *v8; // r2
  void *v9; // r9
  _BYTE *v10; // r5
  _BYTE *v11; // r3
  char ***v12; // r4
  void (__fastcall *v14)(size_t *, _BYTE **); // r3
  _BYTE *v15; // [sp+8h] [bp-Ch] BYREF
  _BYTE *v16; // [sp+Ch] [bp-8h] BYREF

  nid = X509V3_EXT_get_nid(a1);
  v7 = nid;
  if ( !nid )
  {
    ERR_put_error(34, 136, 129, (int)"crypto/x509v3/v3_conf.c", 182);
    return nullptr;
  }

  v8 = *(unsigned __int8 **)(nid + 8);
  v15 = nullptr;
  if ( v8 )
  {
    v9 = (void *)ASN1_item_i2d(a3, &v15, v8);
    if ( (int)v9 < 0 )
    {
LABEL_x544:
      v10 = nullptr;
      goto LABEL_x546;
    }
  }
  else
  {
    v9 = (void *)(*(int (__fastcall **)(size_t *, _DWORD))(nid + 24))(a3, 0);
    v10 = CRYPTO_malloc(v9);
    v15 = v10;
    if ( !v10 )
    {
      goto LABEL_x546;
    }

    v14 = *(void (__fastcall **)(size_t *, _BYTE **))(v7 + 24);
    v16 = v10;
    v14(a3, &v16);
  }

  v10 = (_BYTE *)ASN1_OCTET_STRING_new();
  if ( !v10 )
  {
    goto LABEL_x544;
  }

  v11 = v15;
  v15 = nullptr;
  *(_DWORD *)v10 = v9;
  *((_DWORD *)v10 + 2) = v11;
  v12 = X509_EXTENSION_create_by_NID(nullptr, a1, a2, v10);
  if ( !v12 )
  {
LABEL_x546:
    ERR_put_error(34, 135, 65, (int)"crypto/x509v3/v3_conf.c", 168);
    CRYPTO_free(v15);
    ASN1_OCTET_STRING_free((int)v10);
    return nullptr;
  }

  ASN1_OCTET_STRING_free((int)v10);
  return v12;
}
