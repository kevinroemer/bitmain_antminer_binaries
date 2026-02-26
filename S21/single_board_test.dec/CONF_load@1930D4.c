int __fastcall CONF_load(int a1, int a2)
{
  int v3; // r4
  int bio; // r5

  v3 = BIO_new_file(a2, "rb");
  if ( v3 )
  {
    bio = CONF_load_bio(a1);
    BIO_free(v3);
    return bio;
  }
  else
  {
    ERR_put_error(14, 100, 2, (int)"crypto/conf/conf_lib.c", 57);
    return 0;
  }
}
