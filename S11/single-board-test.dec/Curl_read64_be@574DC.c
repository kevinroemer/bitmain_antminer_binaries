unsigned int __fastcall Curl_read64_be(int a1)
{
  bool v1; // cf
  unsigned int v2; // r5

  v1 = __CFSHL__(*(unsigned __int8 *)(a1 + 5), 16);
  v2 = _byteswap_ulong(*(_DWORD *)a1);
  return _byteswap_ulong(*(_DWORD *)(a1 + 4));
}
