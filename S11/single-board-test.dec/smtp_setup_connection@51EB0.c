int __fastcall smtp_setup_connection(int *a1)
{
  int v1; // r3
  int v2; // r4
  void *v3; // r0
  char **v5; // r3
  char **v6; // r2
  bool v7; // zf

  v1 = *((unsigned __int8 *)a1 + 496);
  *((_BYTE *)a1 + 492) = 0;
  v2 = *a1;
  if ( v1 && !*(_BYTE *)(v2 + 762) )
  {
    v5 = &Curl_handler_smtp_proxy;
    v6 = (char **)a1[134];
    v7 = v6 == &Curl_handler_smtp;
    if ( v6 == &Curl_handler_smtp )
    {
      a1[134] = (int)&Curl_handler_smtp_proxy;
    }
    else
    {
      v6 = &Curl_handler_smtps_proxy;
    }

    if ( !v7 )
    {
      v5 = v6;
      a1[134] = (int)v6;
    }

    return ((int (__fastcall *)(int *))v5[1])(a1);
  }
  else
  {
    v3 = Curl_ccalloc(20u, 1u);
    *(_DWORD *)(v2 + 332) = v3;
    if ( v3 )
    {
      ++*(_DWORD *)(v2 + 34444);
      return 0;
    }
    else
    {
      return 27;
    }
  }
}
