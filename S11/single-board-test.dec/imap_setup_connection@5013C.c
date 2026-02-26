int __fastcall imap_setup_connection(int *a1)
{
  int v2; // r5
  void *v3; // r0
  int v4; // r3
  char **v5; // r3
  char **v6; // r2
  bool v7; // zf

  v2 = *a1;
  v3 = Curl_ccalloc(36u, 1u);
  *(_DWORD *)(v2 + 332) = v3;
  if ( !v3 )
  {
    return 27;
  }

  v4 = *((unsigned __int8 *)a1 + 496);
  *((_BYTE *)a1 + 492) = 0;
  if ( !v4 || *(_BYTE *)(v2 + 762) )
  {
    ++*(_DWORD *)(v2 + 34444);
    return 0;
  }
  else
  {
    v5 = &Curl_handler_imap_proxy;
    v6 = (char **)a1[134];
    v7 = v6 == &Curl_handler_imap;
    if ( v6 == &Curl_handler_imap )
    {
      a1[134] = (int)&Curl_handler_imap_proxy;
    }
    else
    {
      v6 = &Curl_handler_imaps_proxy;
    }

    if ( !v7 )
    {
      v5 = v6;
      a1[134] = (int)v6;
    }

    return ((int (__fastcall *)(int *))v5[1])(a1);
  }
}
