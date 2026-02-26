int __fastcall Curl_read16_be(unsigned __int8 *a1)
{
  return a1[1] | (*a1 << 8);
}
