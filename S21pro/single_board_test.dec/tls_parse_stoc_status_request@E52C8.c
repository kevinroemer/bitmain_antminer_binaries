int __fastcall tls_parse_stoc_status_request(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int v5; // r2
  int *v7; // r0
  int v8; // r0
  _BOOL4 v9; // r5
  _BOOL4 v10; // r5

  if ( a3 == 16384 )
  {
    return 1;
  }

  v5 = a1[335];
  if ( v5 != 1 )
  {
    ossl_statem_fatal(a1, 110, 585, 110, "ssl/statem/extensions_clnt.c", 1457);
    return 0;
  }

  v7 = (int *)a1[1];
  if ( (*(_DWORD *)(v7[25] + 48) & 8) != 0 )
  {
    if ( *(_DWORD *)(a2 + 4) )
    {
LABEL_x35A:
      ossl_statem_fatal(a1, 50, 585, 110, "ssl/statem/extensions_clnt.c", 1462);
      return 0;
    }
  }
  else
  {
    v8 = *v7;
    v9 = v8 == 65536;
    if ( v8 < 772 )
    {
      v9 = 1;
    }

    if ( v9 && *(_DWORD *)(a2 + 4) )
    {
      goto LABEL_x35A;
    }

    v10 = v8 >= 772;
    if ( v8 == 65536 )
    {
      v10 = 0;
    }

    if ( v10 )
    {
      if ( !a5 )
      {
        return tls_process_cert_status_body(a1);
      }

      return v5;
    }
  }

  a1[338] = 1;
  return 1;
}
