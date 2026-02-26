void curl_global_cleanup()
{
  int v0; // r0

  if ( initialized )
  {
    if ( !--initialized )
    {
      v0 = Curl_global_host_cache_dtor();
      if ( (init_flags & 1) != 0 )
      {
        Curl_ssl_cleanup(v0, init_flags << 31);
      }

      init_flags = 0;
    }
  }
}
