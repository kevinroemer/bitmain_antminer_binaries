int __fastcall pop3_disconnect(int a1, int a2)
{
  int v3; // r3
  int v4; // r5
  int v6; // r0

  if ( !a2 && (v3 = *(_DWORD *)(a1 + 1004)) != 0 && *(_BYTE *)(v3 + 504) )
  {
    v4 = a1 + 960;
    if ( !Curl_pp_sendf(a1 + 960, "%s", "QUIT") )
    {
      *(_DWORD *)(a1 + 1016) = 10;
      do
      {
        v6 = Curl_pp_statemach(v4, 1);
      }
      while ( *(_DWORD *)(a1 + 1016) && !v6 );
    }
  }
  else
  {
    v4 = a1 + 960;
  }

  Curl_pp_disconnect(v4);
  Curl_sasl_cleanup(a1, *(_DWORD *)(a1 + 1048));
  Curl_cfree(*(void **)(a1 + 1064));
  *(_DWORD *)(a1 + 1064) = 0;
  return 0;
}
