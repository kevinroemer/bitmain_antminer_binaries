int __fastcall ERR_reason_error_string(int a1)
{
  int v2; // r5
  int v3; // r7
  _DWORD v5[2]; // [sp+0h] [bp-Ch] BYREF

  if ( !CRYPTO_THREAD_run_once(&err_string_init, do_err_strings_init_ossl_) )
  {
    return 0;
  }

  if ( !do_err_strings_init_ossl_ret_ )
  {
    return 0;
  }

  v5[0] = a1 & 0xFF000FFF;
  v2 = a1 & 0xFFF;
  CRYPTO_THREAD_read_lock(err_string_lock);
  v3 = OPENSSL_LH_retrieve(int_error_hash, v5);
  CRYPTO_THREAD_unlock(err_string_lock);
  if ( v3 )
  {
    return *(_DWORD *)(v3 + 4);
  }

  v5[0] = v2;
  CRYPTO_THREAD_read_lock(err_string_lock);
  v3 = OPENSSL_LH_retrieve(int_error_hash, v5);
  CRYPTO_THREAD_unlock(err_string_lock);
  if ( v3 )
  {
    return *(_DWORD *)(v3 + 4);
  }
  else
  {
    return 0;
  }
}
