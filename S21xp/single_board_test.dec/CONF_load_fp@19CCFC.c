int __fastcall CONF_load_fp(int a1, int a2)
{
  int v3; // r4
  int bio; // r5

  v3 = BIO_new_fp(a2, 0);
  if ( v3 )
  {
    bio = CONF_load_bio(a1);
    BIO_free(v3);
    return bio;
  }
  else
  {
    ERR_put_error(14, 103, 7, (int)"crypto/conf/conf_lib.c", 74);
    return 0;
  }
}
