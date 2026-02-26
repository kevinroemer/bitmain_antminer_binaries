bool __fastcall Curl_ipvalid(int a1)
{
  return *(_DWORD *)(a1 + 544) != 2 || Curl_ipv6works();
}
