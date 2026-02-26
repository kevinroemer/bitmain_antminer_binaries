int __fastcall ossl_store_unregister_loader_int(int a1)
{
  int v2; // r4
  _DWORD v4[11]; // [sp+8h] [bp-2Ch] BYREF

  v4[0] = a1;
  v4[2] = 0;
  v4[6] = 0;
  v4[7] = 0;
  v4[9] = 0;
  if ( CRYPTO_THREAD_run_once(&registry_init, do_registry_init_ossl_) && do_registry_init_ossl_ret_ )
  {
    CRYPTO_THREAD_write_lock(registry_lock);
    v2 = OPENSSL_LH_delete((int *)loader_register, (int)v4);
    if ( !v2 )
    {
      ERR_put_error(44, 116, 105, (int)"crypto/store/store_register.c", 262);
      ERR_add_error_data(2, "scheme=", a1);
    }

    CRYPTO_THREAD_unlock(registry_lock);
    return v2;
  }
  else
  {
    ERR_put_error(44, 116, 65, (int)"crypto/store/store_register.c", 253);
    return 0;
  }
}
