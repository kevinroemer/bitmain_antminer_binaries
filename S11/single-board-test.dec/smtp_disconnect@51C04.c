int __fastcall smtp_disconnect(int a1, int a2)
{
  int v3; // r3
  int v4; // r5

  if ( a2 || (v3 = *(_DWORD *)(a1 + 1004)) == 0 )
  {
    v4 = a1 + 960;
  }
  else
  {
    v4 = a1 + 960;
    if ( *(_BYTE *)(v3 + 504) )
    {
      if ( !Curl_pp_sendf(a1 + 960, "%s", "QUIT") )
      {
        *(_DWORD *)(a1 + 1016) = 12;
        smtp_block_statemach(a1);
      }
    }
  }

  Curl_pp_disconnect(v4);
  Curl_sasl_cleanup(a1, *(_DWORD *)(a1 + 1044));
  Curl_cfree(*(void **)(a1 + 1024));
  *(_DWORD *)(a1 + 1024) = 0;
  return 0;
}
