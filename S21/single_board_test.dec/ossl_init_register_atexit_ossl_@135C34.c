bool ossl_init_register_atexit_ossl_()
{
  _BOOL4 result; // r0

  result = atexit((void (*)(void))OPENSSL_cleanup) == 0;
  ossl_init_register_atexit_ossl_ret_ = result;
  return result;
}
