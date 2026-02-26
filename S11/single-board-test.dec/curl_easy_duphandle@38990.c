_DWORD *__fastcall curl_easy_duphandle(int a1)
{
  _DWORD *v2; // r4
  void *v3; // r0
  int v4; // r2
  char v5; // r1
  int v6; // r3
  int v7; // r0
  int v8; // r0
  const char *v9; // r0
  char *v10; // r0
  const char *v11; // r0
  char *v12; // r0
  void *v14; // r0
  void *v15; // r0
  void (*v16)(void *); // r3
  void *v17; // r0
  void *v18; // r0

  v2 = Curl_ccalloc(1u, 34720u);
  if ( !v2 )
  {
    return v2;
  }

  v3 = Curl_cmalloc(256u);
  v2[357] = v3;
  if ( !v3 )
  {
    goto LABEL_xA4E;
  }

  v2[358] = 256;
  if ( Curl_dupset(v2, a1) )
  {
    goto LABEL_xA4E;
  }

  v4 = *(_DWORD *)(a1 + 1192);
  v5 = *(_BYTE *)(a1 + 1184);
  v6 = *(_DWORD *)(a1 + 1128);
  v2[352] = 0;
  v2[356] = 0;
  v2[298] = v4;
  *((_BYTE *)v2 + 1184) = v5;
  if ( v6 )
  {
    v7 = Curl_cookie_init(a1, *(_DWORD *)(v6 + 4), v2[282], *(unsigned __int8 *)(a1 + 589));
    v2[282] = v7;
    if ( !v7 )
    {
      goto LABEL_xA4E;
    }
  }

  if ( *(_DWORD *)(a1 + 1120) )
  {
    v8 = Curl_slist_duplicate();
    v2[280] = v8;
    if ( !v8 )
    {
      goto LABEL_xA52;
    }
  }

  v9 = *(const char **)(a1 + 1104);
  if ( !v9 )
  {
    goto LABEL_xA24;
  }

  v10 = Curl_cstrdup(v9);
  v2[276] = v10;
  if ( v10 )
  {
    *((_BYTE *)v2 + 1108) = 1;

LABEL_xA24:
    v11 = *(const char **)(a1 + 1112);
    if ( !v11 )
    {
LABEL_xA3A:
      v2[8679] = -1059136595;
      return v2;
    }

    v12 = Curl_cstrdup(v11);
    v2[278] = v12;
    if ( v12 )
    {
      *((_BYTE *)v2 + 1116) = 1;
      goto LABEL_xA3A;
    }
  }

LABEL_xA4E:
  v8 = v2[280];

LABEL_xA52:
  curl_slist_free_all(v8);
  v14 = (void *)v2[357];
  v2[280] = 0;
  Curl_cfree(v14);
  v15 = (void *)v2[276];
  v2[357] = 0;
  Curl_cfree(v15);
  v16 = Curl_cfree;
  v17 = (void *)v2[278];
  v2[276] = 0;
  v16(v17);
  v2[278] = 0;
  Curl_freeset(v2);
  v18 = v2;
  v2 = nullptr;
  Curl_cfree(v18);
  return v2;
}
