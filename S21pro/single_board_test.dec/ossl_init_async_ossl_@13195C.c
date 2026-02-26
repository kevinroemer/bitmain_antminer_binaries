int ossl_init_async_ossl_()
{
  int result; // r0

  result = async_init();
  if ( result )
  {
    result = 1;
    async_inited = 1;
  }

  ossl_init_async_ossl_ret_ = result;
  return result;
}
