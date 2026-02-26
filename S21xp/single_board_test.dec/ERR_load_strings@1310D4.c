int __fastcall ERR_load_strings(int a1, int *a2)
{
  int result; // r0
  int v5; // r3
  int *v6; // r2
  int v7; // t1
  int v8; // t1

  result = ERR_load_ERR_strings();
  if ( result )
  {
    v5 = *a2;
    v6 = a2 + 2;
    if ( *a2 )
    {
      do
      {
        *(v6 - 2) = v5 | (a1 << 24);
        v7 = *v6;
        v6 += 2;
        v5 = v7;
      }
      while ( v7 );
    }

    CRYPTO_THREAD_write_lock(err_string_lock);
    if ( *a2 )
    {
      do
      {
        OPENSSL_LH_insert(int_error_hash, a2);
        v8 = a2[2];
        a2 += 2;
      }
      while ( v8 );
    }

    CRYPTO_THREAD_unlock(err_string_lock);
    return 1;
  }

  return result;
}
