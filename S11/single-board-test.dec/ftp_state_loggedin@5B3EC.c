int __fastcall ftp_state_loggedin(int a1)
{
  int result; // r0

  if ( !*(_BYTE *)(a1 + 376) )
  {
    return ftp_state_pwd(a1);
  }

  result = Curl_pp_sendf((_DWORD *)(a1 + 960), "PBSZ %d", 0);
  if ( !result )
  {
    *(_DWORD *)(a1 + 1064) = 6;
  }

  return result;
}
