int __fastcall smtp_do(int a1, bool *a2)
{
  int v2; // r6
  char *v5; // r1
  int v6; // r4
  int v8; // r6
  _DWORD *v9; // r2
  int v10; // r3
  int v11; // r1
  _BYTE *v12; // r1
  char *v13; // r0
  char *v14; // r9
  const char *v15; // r1
  char *v16; // r10
  char *v17; // r0
  char *v18; // r6
  int v19; // r0

  v2 = *(_DWORD *)a1;
  *a2 = 0;
  v5 = *(char **)(v2 + 848);
  if ( v5 )
  {
    v6 = Curl_urldecode(v2, v5, 0, (_DWORD *)(*(_DWORD *)(v2 + 332) + 4), nullptr, 1);
    if ( v6 )
    {
      return v6;
    }

    v2 = *(_DWORD *)a1;
  }

  *(_QWORD *)(v2 + 80) = -1;
  Curl_pgrsSetUploadCounter(v2, 0);
  Curl_pgrsSetDownloadCounter(v2, 0);
  Curl_pgrsSetUploadSize(v2, -1);
  Curl_pgrsSetDownloadSize(v2, -1);
  v8 = *(_DWORD *)a1;
  v9 = *(_DWORD **)(*(_DWORD *)a1 + 332);
  if ( *(_BYTE *)(*(_DWORD *)a1 + 775) )
  {
    *v9 = 1;
  }

  v10 = *(_DWORD *)(v8 + 1028);
  *a2 = 0;
  v11 = *(unsigned __int8 *)(v8 + 777);
  v9[2] = v10;
  if ( !v11 || !v10 )
  {
    v6 = smtp_perform_command((int *)a1);
    if ( v6 )
    {
      return v6;
    }

    goto LABEL_x2052;
  }

  v12 = *(_BYTE **)(v8 + 984);
  if ( v12 )
  {
    if ( *v12 == 60 )
    {
      v13 = curl_maprintf("%s");
    }
    else
    {
      v13 = curl_maprintf("<%s>");
    }

    v14 = v13;
  }
  else
  {
    v14 = Curl_cstrdup("<>");
  }

  v6 = 27;
  if ( v14 )
  {
    v15 = *(const char **)(v8 + 988);
    if ( v15 )
    {
      if ( *(_DWORD *)(a1 + 1044) )
      {
        if ( *v15 )
        {
          v16 = curl_maprintf("%s", v15);
        }
        else
        {
          v16 = Curl_cstrdup("<>");
        }

        if ( !v16 )
        {
          v6 = 27;
          Curl_cfree(v14);
          return v6;
        }
      }
      else
      {
        v16 = nullptr;
      }
    }
    else
    {
      v16 = nullptr;
    }

    if ( *(_BYTE *)(a1 + 1053) && *(__int64 *)(*(_DWORD *)a1 + 34480) >= 1 )
    {
      v17 = curl_maprintf("%lld", *(_QWORD *)(v8 + 34480));
      v18 = v17;
      if ( !v17 )
      {
        v6 = 27;
        Curl_cfree(v14);
        Curl_cfree(v16);
        return v6;
      }

      v6 = v16
         ? Curl_pp_sendf(a1 + 960, "MAIL FROM:%s AUTH=%s SIZE=%s", v14, v16, v17)
         : Curl_pp_sendf(a1 + 960, "MAIL FROM:%s SIZE=%s", v14, v17);
    }
    else
    {
      v19 = a1 + 960;
      v18 = nullptr;
      v6 = v16 ? Curl_pp_sendf(v19, "MAIL FROM:%s AUTH=%s", v14, v16) : Curl_pp_sendf(v19, "MAIL FROM:%s", v14);
    }

    Curl_cfree(v14);
    Curl_cfree(v16);
    Curl_cfree(v18);
    if ( !v6 )
    {
      *(_DWORD *)(a1 + 1016) = 8;

LABEL_x2052:
      v6 = smtp_multi_statemach(a1, a2);
      if ( !v6 && *a2 )
      {
        if ( **(_DWORD **)(*(_DWORD *)a1 + 332) )
        {
          smtp_dophase_done_isra_3_part_4((int *)a1);
        }
      }
    }
  }

  return v6;
}
