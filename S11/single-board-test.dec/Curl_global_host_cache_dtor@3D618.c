int Curl_global_host_cache_dtor()
{
  int result; // r0

  if ( host_cache_initialized )
  {
    result = Curl_hash_destroy(&hostname_cache);
    host_cache_initialized = 0;
  }

  return result;
}
