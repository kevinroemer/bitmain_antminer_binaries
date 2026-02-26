int __fastcall Curl_hash_clean(int a1)
{
  return Curl_hash_clean_with_criterium(a1, 0, nullptr);
}
