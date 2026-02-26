int __fastcall Curl_mk_dnscache(int a1)
{
  return Curl_hash_init(a1, 7, Curl_hash_str, Curl_str_key_compare, freednsentry);
}
