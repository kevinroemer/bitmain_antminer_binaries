unsigned int __fastcall Curl_read32_be(unsigned int *a1)
{
  return _byteswap_ulong(*a1);
}
