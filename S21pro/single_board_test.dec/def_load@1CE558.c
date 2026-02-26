int __fastcall def_load(int a1, int a2, char **a3)
{
  int *v5; // r4
  int bio; // r5

  v5 = (int *)BIO_new_file(a2, "rb");
  if ( v5 )
  {
    bio = def_load_bio(a1, v5, a3);
    BIO_free((int)v5);
    return bio;
  }
  else
  {
    if ( (ERR_peek_last_error() & 0xFFF) == 128 )
    {
      ERR_put_error(14, 120, 114, (int)"crypto/conf/conf_def.c", 168);
    }
    else
    {
      ERR_put_error(14, 120, 2, (int)"crypto/conf/conf_def.c", 170);
    }

    return 0;
  }
}
