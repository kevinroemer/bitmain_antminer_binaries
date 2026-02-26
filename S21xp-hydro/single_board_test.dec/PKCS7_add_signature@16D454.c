int __fastcall PKCS7_add_signature(int a1, int a2, int a3, int a4)
{
  int digestbyname; // r5
  int v8; // r0
  int v9; // r4
  void *v10; // r0
  char *v12; // r0
  unsigned int v13; // [sp+Ch] [bp-4h] BYREF

  digestbyname = a4;
  if ( !a4 )
  {
    if ( EVP_PKEY_get_default_digest_nid(a3, (int)&v13) <= 0 )
    {
      return 0;
    }

    v12 = OBJ_nid2sn(v13);
    digestbyname = EVP_get_digestbyname((int)v12);
    if ( !digestbyname )
    {
      ERR_put_error(33, 131, 151, (int)"pk7_lib.c", 412);
      return 0;
    }
  }

  v8 = PKCS7_SIGNER_INFO_new();
  v9 = v8;
  if ( !v8 )
  {
    return 0;
  }

  if ( !PKCS7_SIGNER_INFO_set(v8, a2, a3, digestbyname) || !PKCS7_add_signer(a1, v9) )
  {
    v10 = (void *)v9;
    v9 = 0;
    PKCS7_SIGNER_INFO_free(v10);
  }

  return v9;
}
