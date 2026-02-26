int __fastcall imap_perform_upgrade_tls(int a1)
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
      *(_DWORD *)(a1 + 1032) = 0;
      *(_BYTE *)(a1 + 492) = 1;
      *(_DWORD *)(a1 + 536) = &Curl_handler_imaps;
      *(_DWORD *)(a1 + 1040) = 0;
      *(_BYTE *)(a1 + 1061) = 0;
      result = imap_sendf(a1, "CAPABILITY");
      if ( !result )
      {
        *(_DWORD *)(a1 + 1016) = 2;
      }
    }
  }

  return result;
}
