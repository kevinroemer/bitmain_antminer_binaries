int Curl_ssl_init()
{
  if ( init_ssl )
  {
    return 1;
  }

  init_ssl = 1;
  return Curl_ossl_init();
}
