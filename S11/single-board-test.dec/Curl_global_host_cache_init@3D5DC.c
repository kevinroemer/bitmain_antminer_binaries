void *Curl_global_host_cache_init()
{
  if ( host_cache_initialized )
  {
    return &hostname_cache;
  }

  if ( !Curl_hash_init(&hostname_cache, 7, Curl_hash_str, Curl_str_key_compare, freednsentry) )
  {
    host_cache_initialized = 1;
    return &hostname_cache;
  }

  return nullptr;
}
