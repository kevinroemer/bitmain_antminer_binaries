int __fastcall PKCS7_bio_add_digest(int *a1, int *a2)
{
  int v4; // r0
  int v5; // r4
  char *v6; // r0
  char *v7; // r0
  int digestbyname; // r0

  v4 = BIO_f_md();
  v5 = BIO_new(v4);
  if ( v5 )
  {
    v6 = OBJ_obj2nid(*a2);
    v7 = OBJ_nid2sn((unsigned int)v6);
    digestbyname = EVP_get_digestbyname((int)v7);
    if ( digestbyname )
    {
      BIO_ctrl(v5, 111, 0, digestbyname);
      if ( !*a1 )
      {
        *a1 = v5;
        return 1;
      }

      if ( BIO_push(*a1, v5) )
      {
        return 1;
      }

      ERR_put_error(33, 125, 32, (int)"pk7_doit.c", 123);
    }
    else
    {
      ERR_put_error(33, 125, 109, (int)"pk7_doit.c", 115);
    }

    BIO_free(v5);
    return 0;
  }
  else
  {
    ERR_put_error(33, 125, 32, (int)"pk7_doit.c", 109);
    return 0;
  }
}
