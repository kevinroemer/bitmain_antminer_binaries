int __fastcall smtp_perform_upgrade_tls(int a1)
{
  int result; // r0

  result = Curl_ssl_connect_nonblocking((_DWORD *)a1, 0, (_BYTE *)(a1 + 1020));
  if ( !result )
  {
    if ( *(_DWORD *)(a1 + 1016) != 5 )
    {
      *(_DWORD *)(a1 + 1016) = 5;
    }

    if ( *(_BYTE *)(a1 + 1020) )
    {
      *(_DWORD *)(a1 + 1036) = 0;
      *(_BYTE *)(a1 + 492) = 1;
      *(_DWORD *)(a1 + 536) = &Curl_handler_smtps;
      *(_DWORD *)(a1 + 1044) = 0;
      *(_BYTE *)(a1 + 1052) = 0;
      *(_BYTE *)(a1 + 1054) = 0;
      result = Curl_pp_sendf(a1 + 960, "EHLO %s", *(const char **)(a1 + 1024));
      if ( !result )
      {
        *(_DWORD *)(a1 + 1016) = 2;
      }
    }
  }

  return result;
}
