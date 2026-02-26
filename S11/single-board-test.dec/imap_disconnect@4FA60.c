int __fastcall imap_disconnect(int a1, int a2)
{
  int v3; // r3
  void *v4; // r0
  void (*v5)(void *); // r3

  if ( !a2 )
  {
    v3 = *(_DWORD *)(a1 + 1004);
    if ( v3 )
    {
      if ( *(_BYTE *)(v3 + 504) )
      {
        if ( !imap_sendf(a1, "LOGOUT") )
        {
          *(_DWORD *)(a1 + 1016) = 14;
          imap_block_statemach(a1);
        }
      }
    }
  }

  Curl_pp_disconnect(a1 + 960);
  Curl_sasl_cleanup(a1, *(_DWORD *)(a1 + 1040));
  Curl_cfree(*(void **)(a1 + 1064));
  v4 = *(void **)(a1 + 1068);
  v5 = Curl_cfree;
  *(_DWORD *)(a1 + 1064) = 0;
  v5(v4);
  *(_DWORD *)(a1 + 1068) = 0;
  return 0;
}
