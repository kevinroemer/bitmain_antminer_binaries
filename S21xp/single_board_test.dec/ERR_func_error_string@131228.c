int __fastcall ERR_func_error_string(int a1)
{
  int v2; // r4
  unsigned int v4; // [sp+0h] [bp-Ch] BYREF

  if ( !CRYPTO_THREAD_run_once(&err_string_init, do_err_strings_init_ossl_) )
  {
    return 0;
  }

  if ( !do_err_strings_init_ossl_ret_ )
  {
    return 0;
  }

  v4 = a1 & 0xFFFFF000;
  CRYPTO_THREAD_read_lock(err_string_lock);
  v2 = OPENSSL_LH_retrieve(int_error_hash, &v4);
  CRYPTO_THREAD_unlock(err_string_lock);
  if ( v2 )
  {
    return *(_DWORD *)(v2 + 4);
  }
  else
  {
    return 0;
  }
}
