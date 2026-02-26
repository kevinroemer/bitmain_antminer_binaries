int __fastcall Curl_read32_le(unsigned __int8 *a1)
{
  return (a1[2] << 16) | (a1[1] << 8) | *a1 | (a1[3] << 24);
}
