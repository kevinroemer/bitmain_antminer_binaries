int __fastcall SSL_CTX_free(int result)
{
  _DWORD *v1; // r4

  v1 = (_DWORD *)result;
  if ( result )
  {
    result = CRYPTO_add_lock(result + 96, -1, 12, "ssl_lib.c", 2090);
    if ( result <= 0 )
    {
      return SSL_CTX_free_part_5(v1);
    }
  }

  return result;
}
