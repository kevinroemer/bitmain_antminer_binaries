int __fastcall tls_parse_ctos_sig_algs_cert(int a1, unsigned __int8 **a2)
{
  unsigned int v2; // r3
  unsigned int v4; // r2
  unsigned int v5; // r3

  v2 = (unsigned int)a2[1];
  if ( v2 <= 1 )
  {
    goto LABEL_xA08;
  }

  v4 = v2 - 2;
  v5 = (*a2)[1] | (**a2 << 8);
  if ( v5 > v4 )
  {
    goto LABEL_xA08;
  }

  if ( v5 == v4 && (*a2 += v5 + 2, a2[1] = nullptr, v5) )
  {
    if ( *(_DWORD *)(a1 + 140) || tls1_save_sigalgs() )
    {
      return 1;
    }

    ossl_statem_fatal(a1, 50, 615, 110, "ssl/statem/extensions_srvr.c", 303);
  }
  else
  {
LABEL_xA08:
    ossl_statem_fatal(a1, 50, 615, 110, "ssl/statem/extensions_srvr.c", 297);
  }

  return 0;
}
