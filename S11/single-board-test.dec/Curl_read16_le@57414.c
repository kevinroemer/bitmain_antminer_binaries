int __fastcall Curl_read16_le(unsigned __int8 *a1)
{
  return *a1 | (a1[1] << 8);
}
