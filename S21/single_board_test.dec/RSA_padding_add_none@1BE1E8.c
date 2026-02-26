int __fastcall RSA_padding_add_none(void *a1, int a2, void *src, signed int n)
{
  if ( n > a2 )
  {
    ERR_put_error(4, 107, 110, (int)"crypto/rsa/rsa_none.c", 18);
    return 0;
  }

  else if ( n < a2 )
  {
    ERR_put_error(4, 107, 122, (int)"crypto/rsa/rsa_none.c", 23);
    return 0;
  }
  else
  {
    memcpy(a1, src, n);
    return 1;
  }
}
