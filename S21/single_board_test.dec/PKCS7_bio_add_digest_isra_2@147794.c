int __fastcall PKCS7_bio_add_digest_isra_2(int *a1, int *a2)
{
  int v4; // r0
  _DWORD *v5; // r4
  char *v6; // r0
  char *v7; // r0
  int digestbyname; // r0
  int v10; // r2

  v4 = BIO_f_md();
  v5 = BIO_new(v4);
  if ( v5 )
  {
    v6 = OBJ_obj2nid(*a2);
    v7 = OBJ_nid2sn((unsigned int)v6);
    digestbyname = EVP_get_digestbyname((int)v7);
    if ( !digestbyname )
    {
      ERR_put_error(33, 125, 109, (int)"crypto/pkcs7/pk7_doit.c", 66);
      goto LABEL_x77F0;
    }

    BIO_ctrl((int)v5, 111, 0, digestbyname);
    if ( !*a1 )
    {
      *a1 = (int)v5;
      return 1;
    }

    if ( BIO_push(*a1, (int)v5) )
    {
      return 1;
    }

    v10 = 74;
  }
  else
  {
    v10 = 60;
  }

  ERR_put_error(33, 125, 32, (int)"crypto/pkcs7/pk7_doit.c", v10);

LABEL_x77F0:
  BIO_free((int)v5);
  return 0;
}
