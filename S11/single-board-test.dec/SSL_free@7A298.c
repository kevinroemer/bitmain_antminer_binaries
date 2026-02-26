int __fastcall SSL_free(int result)
{
  int v1; // r4

  v1 = result;
  if ( result )
  {
    result = CRYPTO_add_lock(result + 252, -1, 16, "ssl_lib.c", 560);
    if ( result <= 0 )
    {
      return SSL_free_part_6(v1);
    }
  }

  return result;
}
