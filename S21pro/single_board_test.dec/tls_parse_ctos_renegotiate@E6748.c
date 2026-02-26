int __fastcall tls_parse_ctos_renegotiate(int a1, unsigned __int8 **a2)
{
  unsigned __int8 *v2; // r3
  unsigned __int8 *v4; // r3
  unsigned __int8 *v5; // r4
  unsigned int v6; // r5
  _DWORD *v7; // r7
  size_t v8; // r2

  v2 = a2[1];
  if ( !v2 )
  {
    goto LABEL_x78C;
  }

  v4 = v2 - 1;
  v5 = *a2 + 1;
  v6 = **a2;
  a2[1] = v4;
  *a2 = v5;
  if ( v6 <= (unsigned int)v4 )
  {
    v7 = *(_DWORD **)(a1 + 124);
    *a2 = &v5[v6];
    a2[1] = &v4[-v6];
    v8 = v7[188];
    if ( v8 == v6 )
    {
      if ( !memcmp(v5, v7 + 172, v8) )
      {
        v7[206] = 1;
        return 1;
      }
      else
      {
        ossl_statem_fatal(a1, 40, 464, 337, "ssl/statem/extensions_srvr.c", 65);
        return 0;
      }
    }
    else
    {
      ossl_statem_fatal(a1, 40, 464, 337, "ssl/statem/extensions_srvr.c", 58);
      return 0;
    }
  }
  else
  {
LABEL_x78C:
    ossl_statem_fatal(a1, 50, 464, 336, "ssl/statem/extensions_srvr.c", 51);
    return 0;
  }
}
