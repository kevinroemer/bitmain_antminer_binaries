int __fastcall pop3_perform_upgrade_tls(int a1)
{
  int result; // r0

  result = Curl_ssl_connect_nonblocking((_DWORD *)a1, 0, (_BYTE *)(a1 + 1020));
  if ( !result )
  {
    if ( *(_DWORD *)(a1 + 1016) != 4 )
    {
      *(_DWORD *)(a1 + 1016) = 4;
    }

    if ( *(_BYTE *)(a1 + 1020) )
    {
      *(_DWORD *)(a1 + 1040) = 0;
      *(_BYTE *)(a1 + 492) = 1;
      *(_DWORD *)(a1 + 536) = &Curl_handler_pop3s;
      *(_DWORD *)(a1 + 1048) = 0;
      *(_BYTE *)(a1 + 1068) = 0;
      result = Curl_pp_sendf(a1 + 960, "%s", "CAPA");
      if ( !result )
      {
        *(_DWORD *)(a1 + 1016) = 2;
      }
    }
  }

  return result;
}
