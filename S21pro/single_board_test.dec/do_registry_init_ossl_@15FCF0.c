int __fastcall do_registry_init_ossl_(int a1)
{
  int result; // r0
  int v2; // r2

  result = CRYPTO_THREAD_lock_new(a1);
  v2 = result;
  if ( result )
  {
    v2 = 1;
  }

  registry_lock = result;
  do_registry_init_ossl_ret_ = v2;
  return result;
}
