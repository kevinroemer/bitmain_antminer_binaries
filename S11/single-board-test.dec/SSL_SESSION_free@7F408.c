int __fastcall SSL_SESSION_free(int result)
{
  _DWORD *v1; // r4

  v1 = (_DWORD *)result;
  if ( result )
  {
    result = CRYPTO_add_lock(result + 164, -1, 14, "ssl_sess.c", 850);
    if ( result <= 0 )
    {
      return SSL_SESSION_free_part_0(v1);
    }
  }

  return result;
}
