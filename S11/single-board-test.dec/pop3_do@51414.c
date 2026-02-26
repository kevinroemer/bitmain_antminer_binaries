int __fastcall pop3_do(int *a1, bool *a2)
{
  int v3; // r0
  int v5; // r2
  int v7; // r9
  char *v8; // r1
  int v9; // r2
  _DWORD *v10; // r1
  const char *v11; // r3
  const char *v12; // r2
  const char *v13; // r1
  char *v14; // r2

  v3 = *a1;
  *a2 = 0;
  v5 = Curl_urldecode(v3, *(char **)(v3 + 34444), 0, (_DWORD *)(*(_DWORD *)(v3 + 332) + 4), nullptr, 1);
  if ( v5 )
  {
    return v5;
  }

  v7 = *a1;
  v8 = *(char **)(*a1 + 848);
  if ( v8 )
  {
    v5 = Curl_urldecode(v7, v8, 0, (_DWORD *)(*(_DWORD *)(*a1 + 332) + 8), nullptr, 1);
    if ( v5 )
    {
      return v5;
    }

    v7 = *a1;
  }

  *(_QWORD *)(v7 + 80) = -1;
  Curl_pgrsSetUploadCounter(v7, 0);
  Curl_pgrsSetDownloadCounter(v7, 0);
  Curl_pgrsSetUploadSize(v7, -1);
  Curl_pgrsSetDownloadSize(v7, -1);
  v9 = *a1;
  v10 = *(_DWORD **)(*a1 + 332);
  if ( *(_BYTE *)(*a1 + 775) )
  {
    *v10 = 1;
  }

  v11 = (const char *)v10[1];
  *a2 = 0;
  if ( *v11 )
  {
    if ( !*(_BYTE *)(v9 + 765) )
    {
      v12 = "RETR";
      goto LABEL_x4D2;
    }

    *v10 = 1;
    if ( *v11 )
    {
      v12 = "LIST";

LABEL_x4D2:
      v13 = (const char *)v10[2];
      if ( v13 )
      {
        if ( *v13 )
        {
          v12 = v13;
        }
      }

      v5 = Curl_pp_sendf(a1 + 240, "%s %s", v12, v11);
      goto LABEL_x4EA;
    }
  }

  v14 = (char *)v10[2];
  if ( v14 )
  {
    if ( !*v14 )
    {
      v14 = "LIST";
    }
  }
  else
  {
    v14 = "LIST";
  }

  v5 = Curl_pp_sendf(a1 + 240, "%s", v14);

LABEL_x4EA:
  if ( v5 )
  {
    return v5;
  }

  a1[254] = 9;
  return pop3_multi_statemach((int)a1, a2);
}
