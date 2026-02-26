int __fastcall ossl_store_get0_loader_int(int a1)
{
  int result; // r0
  int v3; // r4
  _DWORD v4[11]; // [sp+8h] [bp-2Ch] BYREF

  v4[0] = a1;
  v4[2] = 0;
  v4[6] = 0;
  v4[7] = 0;
  v4[9] = 0;
  result = ossl_store_init_once();
  if ( result )
  {
    if ( CRYPTO_THREAD_run_once(&registry_init, do_registry_init_ossl_) && do_registry_init_ossl_ret_ )
    {
      CRYPTO_THREAD_write_lock(registry_lock);
      v3 = OPENSSL_LH_retrieve(loader_register, (int)v4);
      if ( !v3 )
      {
        ERR_put_error(44, 100, 105, (int)"crypto/store/store_register.c", 231);
        ERR_add_error_data(2, "scheme=", a1);
      }

      CRYPTO_THREAD_unlock(registry_lock);
      return v3;
    }
    else
    {
      ERR_put_error(44, 100, 65, (int)"crypto/store/store_register.c", 222);
      return 0;
    }
  }

  return result;
}
