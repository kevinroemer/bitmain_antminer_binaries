int __fastcall ftp_state_quote(int a1, int a2, unsigned int a3)
{
  int v5; // r0
  bool v6; // cf
  int v7; // r2
  unsigned __int8 *v8; // r3
  int v9; // r4
  int v10; // r1
  int result; // r0
  int v12; // r3
  int v13; // r1
  int v14; // r2
  const char *v15; // r2
  __int64 v16; // r2
  bool v17; // zf
  const char **v18; // r3
  int v19; // r3
  _DWORD *v20; // r0

  v5 = *(_DWORD *)a1;
  v6 = a3 >= 13;
  v7 = *(_DWORD *)(v5 + 332);
  if ( v6 )
  {
    if ( a3 <= 14 )
    {
      v8 = *(unsigned __int8 **)(v5 + 600);
      goto LABEL_x988;
    }

    if ( a3 == 15 )
    {
      v8 = *(unsigned __int8 **)(v5 + 596);
      goto LABEL_x988;
    }
  }

  v8 = *(unsigned __int8 **)(v5 + 592);

LABEL_x988:
  if ( a2 )
  {
    *(_DWORD *)(a1 + 1052) = 0;
  }
  else
  {
    ++*(_DWORD *)(a1 + 1052);
  }

  if ( v8 )
  {
    v9 = *(_DWORD *)(a1 + 1052);
    if ( v9 <= 0 )
    {
      goto LABEL_x9AC;
    }

    v10 = 0;
    do
    {
      ++v10;
      v8 = *((unsigned __int8 **)v8 + 1);
      if ( v10 == v9 )
      {
        break;
      }
    }
    while ( v8 );

    if ( v8 )
    {
LABEL_x9AC:
      *(_DWORD *)(a1 + 1056) = **(unsigned __int8 **)v8 == 42;
      result = Curl_pp_sendf((_DWORD *)(a1 + 960), "%s");
      if ( !result )
      {
        *(_DWORD *)(a1 + 1064) = a3;
      }

      return result;
    }
  }

  if ( a3 == 14 )
  {
    return ftp_state_ul_setup((int *)a1, 0);
  }

  if ( a3 == 15 )
  {
    return 0;
  }

  if ( a3 != 13 )
  {
    v12 = *(unsigned __int8 *)(a1 + 1038);
    if ( !*(_BYTE *)(a1 + 1038) )
    {
      v13 = *(_DWORD *)(v5 + 748);
      v14 = *(unsigned __int8 *)(a1 + 494);
      *(_DWORD *)(a1 + 1056) = v12;
      *(_DWORD *)(a1 + 1060) = v13 == 2;
      if ( v14 )
      {
        v15 = *(const char **)(a1 + 1016);
        if ( v15 )
        {
          *(_DWORD *)(a1 + 1052) = v12;
          result = Curl_pp_sendf((_DWORD *)(a1 + 960), "CWD %s", v15);
          if ( result )
          {
            return result;
          }

          goto LABEL_xA9C;
        }
      }

      if ( *(_DWORD *)(a1 + 1024) )
      {
        v18 = *(const char ***)(a1 + 1020);
        *(_DWORD *)(a1 + 1052) = 1;
        result = Curl_pp_sendf((_DWORD *)(a1 + 960), "CWD %s", *v18);
        if ( result )
        {
          return result;
        }

LABEL_xA9C:
        *(_DWORD *)(a1 + 1064) = 16;
        return result;
      }
    }

    return ftp_state_mdtm((_DWORD *)a1);
  }

  if ( *(_DWORD *)(v7 + 12) )
  {
    *(_DWORD *)(a1 + 1064) = 0;
    return 0;
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 1088);
    v17 = HIDWORD(v16) == -1;
    if ( HIDWORD(v16) == -1 )
    {
      v17 = (_DWORD)v16 == -1;
    }

    if ( v17 )
    {
      v19 = *(unsigned __int8 *)(v5 + 807);
      v20 = (_DWORD *)(a1 + 960);
      if ( v19 )
      {
        result = Curl_pp_sendf(v20, "RETR %s", *(const char **)(a1 + 1032));
        if ( !result )
        {
          *(_DWORD *)(a1 + 1064) = 32;
        }
      }
      else
      {
        result = Curl_pp_sendf(v20, "SIZE %s", *(const char **)(a1 + 1032));
        if ( !result )
        {
          *(_DWORD *)(a1 + 1064) = 24;
        }
      }
    }
    else
    {
      Curl_pgrsSetDownloadSize(v5, v16);
      return ftp_state_retr((int *)a1, *(_QWORD *)(a1 + 1088));
    }
  }

  return result;
}
