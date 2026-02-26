int __fastcall ERR_load_strings_const(_DWORD *a1)
{
  int result; // r0
  int v3; // t1

  result = ERR_load_ERR_strings();
  if ( result )
  {
    CRYPTO_THREAD_write_lock(err_string_lock);
    if ( *a1 )
    {
      do
      {
        OPENSSL_LH_insert(int_error_hash, a1);
        v3 = a1[2];
        a1 += 2;
      }
      while ( v3 );
    }

    CRYPTO_THREAD_unlock(err_string_lock);
    return 1;
  }

  return result;
}
