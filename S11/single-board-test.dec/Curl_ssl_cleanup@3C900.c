int Curl_ssl_cleanup()
{
  int result; // r0

  if ( init_ssl )
  {
    result = Curl_ossl_cleanup();
    init_ssl = 0;
  }

  return result;
}
