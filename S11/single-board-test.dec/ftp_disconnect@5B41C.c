int __fastcall ftp_disconnect(int a1, int a2)
{
  void **v3; // r5
  unsigned int v4; // r0
  void *v5; // r0
  void (*v6)(void *); // r3
  void *v7; // r0
  int v9; // r7
  const char *v10; // r0

  v3 = (void **)(a1 + 960);
  if ( a2 )
  {
    *(_BYTE *)(a1 + 1037) = 0;
  }

  else if ( *(_BYTE *)(a1 + 1037) )
  {
    v4 = Curl_pp_sendf((_DWORD *)(a1 + 960), "%s", "QUIT");
    if ( v4 )
    {
      v9 = *(_DWORD *)a1;
      v10 = curl_easy_strerror(v4);
      Curl_failf(v9, "Failure sending QUIT command: %s", v10);
      *(_BYTE *)(a1 + 1037) = 0;
      *(_DWORD *)(a1 + 1064) = 0;
      *(_BYTE *)(a1 + 493) = 1;
    }
    else
    {
      *(_DWORD *)(a1 + 1064) = 34;
      while ( !Curl_pp_statemach((int)v3, 1) && *(_DWORD *)(a1 + 1064) )
      {
        ;
      }
    }
  }

  v5 = *(void **)(a1 + 1016);
  if ( v5 )
  {
    if ( v5 == *(void **)(*(_DWORD *)a1 + 34416) )
    {
      *(_DWORD *)(*(_DWORD *)a1 + 34416) = 0;
    }

    Curl_cfree(v5);
    *(_DWORD *)(a1 + 1016) = 0;
  }

  freedirs((int)v3);
  Curl_cfree(*(void **)(a1 + 1044));
  v6 = Curl_cfree;
  v7 = *(void **)(a1 + 1080);
  *(_DWORD *)(a1 + 1044) = 0;
  v6(v7);
  *(_DWORD *)(a1 + 1080) = 0;
  Curl_pp_disconnect(v3);
  return 0;
}
