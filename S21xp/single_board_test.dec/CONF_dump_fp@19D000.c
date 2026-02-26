int __fastcall CONF_dump_fp(int a1, int a2)
{
  int v3; // r4
  int v4; // r5

  v3 = BIO_new_fp(a2, 0);
  if ( v3 )
  {
    v4 = CONF_dump_bio(a1);
    BIO_free(v3);
    return v4;
  }
  else
  {
    ERR_put_error(14, 104, 7, (int)"crypto/conf/conf_lib.c", 153);
    return 0;
  }
}
