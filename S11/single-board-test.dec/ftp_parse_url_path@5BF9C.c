int __fastcall ftp_parse_url_path(int a1)
{
  int v1; // r5
  int v3; // r3
  char *v4; // r8
  void *v5; // r0
  const char *v6; // r11
  char *v7; // r0
  char *v8; // r7
  _BOOL4 v9; // r8
  int v10; // r0
  int v11; // r9
  int v12; // r10
  int v13; // r0
  int v14; // r11
  _DWORD *v15; // r9
  void *v16; // r8
  int v17; // r1
  int v18; // r3
  void *(*v19)(void *, size_t); // r3
  int v20; // r0
  int result; // r0
  char *v22; // r11
  int *v23; // r10
  int v24; // r3
  int v25; // r0
  int v26; // r0
  char *v27; // r1
  char *v28; // r6
  const char *v29; // r0
  int v30; // r7
  size_t v31; // r0
  int v32; // r7
  const char *v33; // r0
  size_t v34; // r0
  size_t v35; // r0
  const char *v36; // r0
  char **v37; // r7
  char *v38; // r0
  int v39; // r3
  int v40; // r1
  int v41; // r3
  char **v42; // r7
  char *v43; // r0
  int v44; // r2
  int v45; // [sp+0h] [bp-1Ch]
  int v46; // [sp+4h] [bp-18h]
  int v47; // [sp+8h] [bp-14h]
  int v48; // [sp+Ch] [bp-10h]
  int v49; // [sp+14h] [bp-8h] BYREF

  v1 = *(_DWORD *)a1;
  v46 = a1 + 960;
  v3 = *(_DWORD *)(*(_DWORD *)a1 + 744);
  v4 = *(char **)(*(_DWORD *)a1 + 34444);
  v47 = *(_DWORD *)a1;
  v48 = *(_DWORD *)(*(_DWORD *)a1 + 332);
  *(_BYTE *)(a1 + 1037) = 0;
  *(_BYTE *)(a1 + 1039) = 0;
  if ( v3 == 2 )
  {
    if ( !*v4 || v4[strlen(v4) - 1] == 47 )
    {
      goto LABEL_xC126;
    }

    goto LABEL_xC1A6;
  }

  if ( v3 == 3 )
  {
    if ( !*v4 )
    {
      *(_DWORD *)(a1 + 1024) = (unsigned __int8)*v4;

LABEL_xC126:
      *(_DWORD *)(a1 + 1032) = 0;
      goto LABEL_xC12C;
    }

    v22 = strrchr(v4, 47);
    if ( v22 )
    {
      v23 = (int *)Curl_ccalloc(1u, 4u);
      *(_DWORD *)(a1 + 1020) = v23;
      if ( !v23 )
      {
        return 27;
      }

      v24 = *(_DWORD *)a1;
      v25 = v22 - v4;
      if ( v22 == v4 )
      {
        v25 = 1;
      }

      v45 = *(_DWORD *)a1;
      v26 = curlx_uztosi(v25);
      *v23 = curl_easy_unescape(v45, v4, v26, nullptr);
      if ( !**(_DWORD **)(a1 + 1020) )
      {
        goto LABEL_xC0AC;
      }

      v27 = v22 + 1;
      *(_DWORD *)(a1 + 1024) = 1;
      goto LABEL_xC11C;
    }

LABEL_xC1A6:
    v36 = (const char *)curl_easy_unescape(v47, v4, 0, nullptr);
    goto LABEL_xC1B2;
  }

  *(_DWORD *)(a1 + 1024) = 0;
  *(_DWORD *)(a1 + 1028) = 5;
  v5 = Curl_ccalloc(5u, 4u);
  *(_DWORD *)(a1 + 1020) = v5;
  if ( !v5 )
  {
    return 27;
  }

  if ( !curl_strequal(v4, s) )
  {
    v6 = v4;
    while ( 1 )
    {
      while ( 1 )
      {
        v7 = strchr(v6, 47);
        v8 = v7;
        if ( !v7 )
        {
          v27 = (char *)v6;
          goto LABEL_xC11C;
        }

        v9 = (int)&v6[-*(_DWORD *)(v1 + 34444)] > 0 && *(_DWORD *)(a1 + 1024) == 0;
        if ( v6 != v7 )
        {
          break;
        }

        ++v6;
        if ( !*(_DWORD *)(a1 + 1024) )
        {
          v37 = *(char ***)(a1 + 1020);
          v38 = Curl_cstrdup(s);
          v39 = *(_DWORD *)(a1 + 1024);
          *v37 = v38;
          v40 = v39 + 1;
          v41 = *(_DWORD *)(*(_DWORD *)(a1 + 1020) + 4 * v39);
          *(_DWORD *)(a1 + 1024) = v40;
          if ( !v41 )
          {
LABEL_xC20C:
            Curl_failf(v47, "no memory");
            freedirs(v46);
            return 27;
          }
        }
      }

      v10 = curlx_sztosi(v7 - v6 + v9);
      v11 = *(_DWORD *)(a1 + 1020);
      v12 = *(_DWORD *)(a1 + 1024);
      v13 = curl_easy_unescape(*(_DWORD *)a1, (char *)&v6[-v9], v10, nullptr);
      v14 = *(_DWORD *)(a1 + 1024);
      *(_DWORD *)(v11 + 4 * v12) = v13;
      v15 = *(_DWORD **)(a1 + 1020);
      v16 = (void *)v15[v14];
      if ( !v16 )
      {
        goto LABEL_xC20C;
      }

      if ( isBadFtpString((const char *)v15[v14]) )
      {
        break;
      }

      v17 = *(_DWORD *)(a1 + 1028);
      v18 = v14 + 1;
      *(_DWORD *)(a1 + 1024) = v14 + 1;
      v6 = v8 + 1;
      if ( v18 >= v17 )
      {
        v19 = Curl_crealloc;
        *(_DWORD *)(a1 + 1028) = 2 * v17;
        v20 = (int)v19(v15, 8 * v17);
        if ( !v20 )
        {
          goto LABEL_xC0AC;
        }

        *(_DWORD *)(a1 + 1020) = v20;
      }
    }

    Curl_cfree(v16);
    freedirs(v46);
    return 3;
  }

  v42 = *(char ***)(a1 + 1020);
  v43 = Curl_cstrdup(s);
  v44 = *(_DWORD *)(a1 + 1024);
  v27 = v4 + 1;
  *v42 = v43;
  *(_DWORD *)(a1 + 1024) = v44 + 1;

LABEL_xC11C:
  if ( !v27 || !*v27 )
  {
    goto LABEL_xC126;
  }

  v36 = (const char *)curl_easy_unescape(*(_DWORD *)a1, v27, 0, nullptr);

LABEL_xC1B2:
  *(_DWORD *)(a1 + 1032) = v36;
  if ( !v36 )
  {
    freedirs(v46);
    Curl_failf(v1, "no memory");
    return 27;
  }

  if ( isBadFtpString(v36) )
  {
    freedirs(v46);
    return 3;
  }

LABEL_xC12C:
  if ( *(_BYTE *)(v1 + 777) && !*(_DWORD *)(a1 + 1032) && !*(_DWORD *)(v48 + 12) )
  {
    Curl_failf(v1, "Uploading to a URL without a file name!");
    return 3;
  }

  result = *(_DWORD *)(a1 + 1044);
  *(_BYTE *)(a1 + 1038) = 0;
  if ( result )
  {
    v28 = (char *)curl_easy_unescape(*(_DWORD *)a1, *(char **)(v1 + 34444), 0, &v49);
    if ( v28 )
    {
      v29 = *(const char **)(a1 + 1032);
      v30 = v49;
      if ( v29 )
      {
        v31 = strlen(v29);
        v29 = (const char *)curlx_uztosi(v31);
      }

      v32 = v30 - (_DWORD)v29;
      v33 = *(const char **)(a1 + 1044);
      v49 = v32;
      v34 = strlen(v33);
      v35 = curlx_uztosi(v34);
      if ( v35 == v49 && curl_strnequal(v28, *(const char **)(a1 + 1044), v35) )
      {
        Curl_infof(v1, "Request has same path as previous transfer\n");
        *(_BYTE *)(a1 + 1038) = 1;
      }

      Curl_cfree(v28);
      return 0;
    }

LABEL_xC0AC:
    freedirs(v46);
    return 27;
  }

  return result;
}
