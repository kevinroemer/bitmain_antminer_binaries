int __fastcall Curl_read64_le(unsigned __int8 *a1)
{
  int v1; // r3

  v1 = (a1[7] << 24) | (a1[6] << 16) | a1[4] | (a1[5] << 8);
  return (a1[1] << 8) | (a1[2] << 16) | *a1 | (a1[3] << 24);
}
