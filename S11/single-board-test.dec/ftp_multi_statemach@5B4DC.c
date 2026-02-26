int __fastcall ftp_multi_statemach(int a1, bool *a2)
{
  int result; // r0

  result = Curl_pp_statemach(a1 + 960, 0);
  *a2 = *(_DWORD *)(a1 + 1064) == 0;
  return result;
}
