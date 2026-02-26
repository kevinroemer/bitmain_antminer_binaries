int __fastcall cms_DigestAlgorithm_init_bio(_DWORD *a1)
{
  char *v1; // r0
  char *v2; // r0
  int digestbyname; // r5
  void *v4; // r0
  int v5; // r0
  int v6; // r4
  int v7; // r0
  int v9; // [sp+Ch] [bp-8h] BYREF

  X509_ALGOR_get0(&v9, nullptr, nullptr, a1);
  v1 = OBJ_obj2nid(v9);
  v2 = OBJ_nid2sn((unsigned int)v1);
  digestbyname = EVP_get_digestbyname((int)v2);
  if ( digestbyname )
  {
    v4 = BIO_f_md();
    v5 = BIO_new((int)v4);
    v6 = v5;
    if ( v5 )
    {
      if ( !BIO_ctrl(v5, 111, 0, digestbyname) )
      {
        ERR_put_error(46, 116, 119, (int)"cms_lib.c", 367);
        v7 = v6;
        v6 = 0;
        BIO_free(v7);
      }
    }
    else
    {
      ERR_put_error(46, 116, 119, (int)"cms_lib.c", 367);
    }
  }
  else
  {
    v6 = 0;
    ERR_put_error(46, 116, 149, (int)"cms_lib.c", 362);
  }

  return v6;
}
