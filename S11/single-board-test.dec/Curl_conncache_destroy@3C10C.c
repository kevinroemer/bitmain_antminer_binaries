int __fastcall Curl_conncache_destroy(int result)
{
  if ( result )
  {
    return Curl_hash_destroy(result);
  }

  return result;
}
