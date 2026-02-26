int __fastcall cms_DigestAlgorithm_init_bio(_DWORD *a1)
{
  char *v1; // r0
  char *v2; // r0
  int digestbyname; // r0
  int v4; // r1
  int v5; // r5
  int v6; // r0
  _DWORD *v7; // r0
  int v8; // r4
  int v10; // [sp+Ch] [bp-8h] BYREF

  X509_ALGOR_get0(&v10, nullptr, nullptr, a1);
  v1 = OBJ_obj2nid(v10);
  v2 = OBJ_nid2sn((unsigned int)v1);
  digestbyname = EVP_get_digestbyname((int)v2);
  v5 = digestbyname;
  if ( digestbyname )
  {
    v6 = BIO_f_md(digestbyname, v4);
    v7 = BIO_new(v6);
    v8 = (int)v7;
    if ( v7 && BIO_ctrl((int)v7, 111, 0, v5) )
    {
      return v8;
    }

    ERR_put_error(46, 116, 119, (int)"crypto/cms/cms_lib.c", 301);
  }
  else
  {
    v8 = 0;
    ERR_put_error(46, 116, 149, (int)"crypto/cms/cms_lib.c", 296);
  }

  BIO_free(v8);
  return 0;
}
