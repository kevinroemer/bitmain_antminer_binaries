int __fastcall Curl_ftp_parselist_geterror(int a1)
{
  return *(_DWORD *)(a1 + 12);
}
