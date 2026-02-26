int __fastcall tls_parse_ctos_srp(int a1, unsigned __int8 **a2)
{
  unsigned __int8 *v2; // r3
  size_t v4; // r3
  size_t v5; // r5
  int result; // r0
  int v7; // r4
  const void *v8; // r0
  int v9; // r4

  v2 = a2[1];
  if ( !v2 )
  {
    goto LABEL_xC58;
  }

  v4 = (size_t)(v2 - 1);
  v5 = **a2;
  if ( v5 > v4 )
  {
    goto LABEL_xC58;
  }

  v7 = (int)(*a2 + 1);
  if ( v5 != v4 )
  {
    goto LABEL_xC58;
  }

  v8 = *a2 + 1;
  *a2 = (unsigned __int8 *)(v7 + v5);
  a2[1] = nullptr;
  if ( !memchr(v8, 0, v5) )
  {
    CRYPTO_free(*(_DWORD *)(a1 + 1564), "ssl/statem/../packet_local.h", 482);
    v9 = CRYPTO_strndup(v7, v5, "ssl/statem/../packet_local.h", 485);
    *(_DWORD *)(a1 + 1564) = v9;
    result = 1;
    if ( !v9 )
    {
      ossl_statem_fatal(a1, 80, 576, 68, "ssl/statem/extensions_srvr.c", 239);
      return 0;
    }
  }
  else
  {
LABEL_xC58:
    ossl_statem_fatal(a1, 50, 576, 110, "ssl/statem/extensions_srvr.c", 229);
    return 0;
  }

  return result;
}
