bool do_store_init_ossl_()
{
  _BOOL4 result; // r0

  result = OPENSSL_init_crypto(0, 0, 0);
  if ( result )
  {
    result = ossl_store_file_loader_init() != 0;
  }

  do_store_init_ossl_ret_ = result;
  return result;
}
