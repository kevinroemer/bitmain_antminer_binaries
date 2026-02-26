int __fastcall PKCS7_add_signature(int a1, int a2, int a3, int a4)
{
  int digestbyname; // r5
  _DWORD *v8; // r0
  int v9; // r4
  char *v11; // r0
  unsigned int v12; // [sp+Ch] [bp-4h] BYREF

  digestbyname = a4;
  if ( !a4 )
  {
    if ( EVP_PKEY_get_default_digest_nid(a3, (int)&v12) > 0 )
    {
      v11 = OBJ_nid2sn(v12);
      digestbyname = EVP_get_digestbyname((int)v11);
      if ( digestbyname )
      {
        goto LABEL_xE84;
      }

      ERR_put_error(33, 131, 151, (int)"crypto/pkcs7/pk7_lib.c", 360);
    }

    v9 = 0;
    goto LABEL_xEDC;
  }

LABEL_xE84:
  v8 = (_DWORD *)PKCS7_SIGNER_INFO_new();
  v9 = (int)v8;
  if ( v8 && PKCS7_SIGNER_INFO_set(v8, a2, a3, digestbyname) && PKCS7_add_signer(a1, v9) )
  {
    return v9;
  }

LABEL_xEDC:
  PKCS7_SIGNER_INFO_free(v9);
  return 0;
}
