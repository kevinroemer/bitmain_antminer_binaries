int Curl_ossl_cleanup()
{
  int v0; // r0
  int v1; // r0
  int v2; // r0
  int v3; // r0

  v0 = EVP_cleanup();
  v1 = ENGINE_cleanup(v0);
  v2 = CRYPTO_cleanup_all_ex_data(v1);
  ERR_free_strings(v2);
  v3 = ERR_remove_thread_state(0);
  return CONF_modules_free(v3);
}
