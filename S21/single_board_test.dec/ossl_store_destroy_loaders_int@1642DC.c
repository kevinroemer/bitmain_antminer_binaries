int ossl_store_destroy_loaders_int()
{
  int result; // r0

  OPENSSL_LH_free((int *)loader_register);
  loader_register = 0;
  result = CRYPTO_THREAD_lock_free(registry_lock);
  registry_lock = 0;
  return result;
}
