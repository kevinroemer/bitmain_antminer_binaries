bool __fastcall tls_parse_stoc_sct(int a1, _DWORD *a2, int a3, int a4, int a5)
{
  size_t v9; // r7
  _BOOL4 result; // r0
  void *v11; // r0
  int v12; // r0
  int v13; // r1
  size_t v14; // r2
  size_t v15; // r7

  if ( a3 == 16384 )
  {
    return 1;
  }

  if ( *(_DWORD *)(a1 + 1488) )
  {
    v9 = a2[1];
    CRYPTO_free(*(_DWORD *)(a1 + 1344), "ssl/statem/extensions_clnt.c", 1504);
    *(_WORD *)(a1 + 1348) = v9;
    result = 1;
    *(_DWORD *)(a1 + 1344) = 0;
    if ( v9 )
    {
      v11 = (void *)CRYPTO_malloc(v9, "ssl/statem/extensions_clnt.c", 1509);
      *(_DWORD *)(a1 + 1344) = v11;
      if ( v11 )
      {
        if ( v9 <= a2[1] )
        {
          memcpy(v11, (const void *)*a2, v9);
          v14 = *a2 + v9;
          v15 = a2[1] - v9;
          *a2 = v14;
          a2[1] = v15;
          return 1;
        }
        else
        {
          ossl_statem_fatal(a1, 80, 564, 68, "ssl/statem/extensions_clnt.c", 1518);
          return 0;
        }
      }
      else
      {
        *(_WORD *)(a1 + 1348) = 0;
        ossl_statem_fatal(a1, 80, 564, 65, "ssl/statem/extensions_clnt.c", 1513);
        return 0;
      }
    }
  }
  else
  {
    v12 = *(_DWORD *)(a1 + 1028);
    if ( (a3 & 0x100) != 0 )
    {
      v13 = 0;
    }
    else
    {
      v13 = 2;
    }

    if ( custom_ext_find(v12 + 240, v13, 18, 0) )
    {
      return custom_ext_parse(a1, a3, 18, *a2, a2[1], a4, a5) != 0;
    }
    else
    {
      ossl_statem_fatal(a1, 110, 564, 110, "ssl/statem/extensions_clnt.c", 1534);
      return 0;
    }
  }

  return result;
}
