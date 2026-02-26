int __fastcall ftp_getsock(int a1, _DWORD *a2, int a3)
{
  return Curl_pp_getsock(a1 + 960, a2, a3);
}
