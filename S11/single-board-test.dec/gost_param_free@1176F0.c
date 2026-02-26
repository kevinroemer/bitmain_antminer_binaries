void gost_param_free()
{
  if ( gost_params )
  {
    CRYPTO_free((void *)gost_params);
    gost_params = 0;
  }
}
