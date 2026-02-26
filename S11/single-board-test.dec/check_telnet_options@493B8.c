int __fastcall check_telnet_options(int a1)
{
  int v2; // r8
  int v3; // r5
  const char **v4; // r4
  int v5; // r4
  int v6; // r7
  _DWORD *v7; // r0
  _DWORD *v8; // r0
  const char *v9; // r2
  _DWORD v11[32]; // [sp+0h] [bp-180h] BYREF
  char src[4]; // [sp+80h] [bp-100h] BYREF
  _BYTE v13[252]; // [sp+84h] [bp-FCh] BYREF

  memset(v11, 0, sizeof(v11));
  *(_DWORD *)src = 0;
  memset(v13, 0, sizeof(v13));
  v2 = *(_DWORD *)a1;
  v3 = *(_DWORD *)(*(_DWORD *)a1 + 332);
  if ( *(_BYTE *)(a1 + 497) )
  {
    curl_msnprintf((int)src, 256, "USER,%s", *(const char **)(a1 + 288));
    v8 = curl_slist_append(*(_DWORD *)(v3 + 7340), src);
    if ( !v8 )
    {
      v5 = 27;
      curl_slist_free_all(*(_DWORD *)(v3 + 7340));
      *(_DWORD *)(v3 + 7340) = 0;
      return v5;
    }

    *(_DWORD *)(v3 + 7340) = v8;
    *(_DWORD *)(v3 + 2212) = 1;
  }

  v4 = *(const char ***)(v2 + 616);
  if ( !v4 )
  {
    return 0;
  }

  while ( 1 )
  {
    while ( 1 )
    {
      if ( _isoc99_sscanf(*v4, "%127[^= ]%*[ =]%255s", v11, src) != 2 )
      {
        v6 = v3 + 7328;
        Curl_failf(v2, "Syntax error in telnet option: %s", *v4);
        v5 = 49;
        goto LABEL_x50E;
      }

      if ( Curl_raw_equal(v11, "TTYPE") )
      {
        strncpy((char *)(v3 + 7176), src, 31u);
        *(_BYTE *)(v3 + 7207) = 0;
        *(_DWORD *)(v3 + 2152) = 1;
        goto LABEL_x40E;
      }

      if ( !Curl_raw_equal(v11, "XDISPLOC") )
      {
        break;
      }

      strncpy((char *)(v3 + 7208), src, 127u);
      *(_BYTE *)(v3 + 7335) = 0;
      v4 = (const char **)v4[1];
      *(_DWORD *)(v3 + 2196) = 1;
      if ( !v4 )
      {
        return 0;
      }
    }

    if ( Curl_raw_equal(v11, "NEW_ENV") )
    {
      break;
    }

    if ( Curl_raw_equal(v11, "WS") )
    {
      v6 = v3 + 7328;
      if ( _isoc99_sscanf(src, "%hu%*[xX]%hu", v3 + 7336, v3 + 7338) != 2 )
      {
        v9 = *v4;
        v5 = 49;
        Curl_failf(v2, "Syntax error in telnet option: %s", v9);
        goto LABEL_x50E;
      }

      *(_DWORD *)(v3 + 2180) = 1;
    }
    else
    {
      if ( !Curl_raw_equal(v11, "BINARY") )
      {
        v6 = v3 + 7328;
        Curl_failf(v2, "Unknown telnet option %s", *v4);
        v5 = 48;
        goto LABEL_x50E;
      }

      if ( strtol(src, nullptr, 10) != 1 )
      {
        *(_DWORD *)(v3 + 2056) = 0;
        *(_DWORD *)(v3 + 5128) = 0;
      }
    }

LABEL_x40E:
    v4 = (const char **)v4[1];
    if ( !v4 )
    {
      return 0;
    }
  }

  v6 = v3 + 7328;
  v7 = curl_slist_append(*(_DWORD *)(v3 + 7340), src);
  if ( v7 )
  {
    *(_DWORD *)(v3 + 7340) = v7;
    *(_DWORD *)(v3 + 2212) = 1;
    goto LABEL_x40E;
  }

  v5 = 27;

LABEL_x50E:
  curl_slist_free_all(*(_DWORD *)(v6 + 12));
  *(_DWORD *)(v6 + 12) = 0;
  return v5;
}
