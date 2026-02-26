int __fastcall ftp_state_pwd(int a1)
{
  int result; // r0

  result = Curl_pp_sendf((_DWORD *)(a1 + 960), "%s", "PWD");
  if ( !result )
  {
    *(_DWORD *)(a1 + 1064) = 9;
  }

  return result;
}
