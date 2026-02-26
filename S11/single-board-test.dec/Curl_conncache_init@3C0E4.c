int __fastcall Curl_conncache_init(int a1, int a2)
{
  return Curl_hash_init(a1, a2, Curl_hash_str, Curl_str_key_compare, free_bundle_hash_entry);
}
