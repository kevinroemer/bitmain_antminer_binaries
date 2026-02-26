int evp_app_cleanup_int()
{
  int result; // r0

  result = app_pkey_methods;
  if ( app_pkey_methods )
  {
    return OPENSSL_sk_pop_free(app_pkey_methods, EVP_PKEY_meth_free);
  }

  return result;
}
