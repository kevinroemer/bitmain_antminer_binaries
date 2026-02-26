int __fastcall imap_do(int *a1, bool *a2)
{
  int v2; // r9
  _DWORD *v5; // r8
  char *v6; // r10
  char *v7; // r4
  int v8; // r0
  unsigned __int8 *v9; // r5
  unsigned __int8 *v10; // r2
  int v11; // r3
  int i; // r3
  int v13; // r2
  char *v14; // r1
  bool v15; // zf
  unsigned __int8 *v16; // r5
  unsigned __int8 *v17; // r4
  int v18; // t1
  bool v19; // zf
  char *v20; // r11
  unsigned __int8 *v21; // r4
  int v22; // r3
  void *v23; // r3
  int v24; // r2
  void *v26; // r2
  void *v27; // r2
  void *v28; // r2
  int v29; // r8
  char *v30; // r1
  int v31; // r5
  const char *v32; // r4
  int v33; // r2
  const char *v34; // r3
  int v35; // t1
  int v36; // r5
  _DWORD *v37; // r4
  char *v38; // r8
  void *v39; // r9
  int v40; // r3
  int v41; // r0
  void *v42; // r0
  void (*v43)(void *); // r3
  char *v44; // r0
  char *v45; // r0
  char *v46; // r4
  char *v47; // r0
  int v48; // r3
  const char *v49; // r0
  const char *v50; // r1
  int v51; // r0
  __int64 v52; // r2
  char *v53; // r0
  char *v54; // r4
  char *v55; // r4
  unsigned __int8 *v56; // r10
  int v57; // r0
  int v58; // [sp+Ch] [bp-18h]
  int v59; // [sp+Ch] [bp-18h]
  int v60; // [sp+Ch] [bp-18h]
  void *ptr; // [sp+14h] [bp-10h] BYREF
  void *v62; // [sp+18h] [bp-Ch] BYREF
  int v63; // [sp+1Ch] [bp-8h] BYREF

  v2 = *a1;
  *a2 = 0;
  v5 = *(_DWORD **)(v2 + 332);
  v6 = *(char **)(v2 + 34444);
  v7 = v6;
  do
  {
    v8 = (unsigned __int8)*v7;
    v9 = (unsigned __int8 *)v7++;
  }
  while ( imap_is_bchar(v8) );

  if ( v6 == (char *)v9 )
  {
    v5[1] = 0;
  }
  else
  {
    if ( v6 < (char *)v9 && *(v9 - 1) == 47 )
    {
      v10 = v9 - 1;
    }
    else
    {
      v10 = v9;
    }

    v11 = Curl_urldecode(v2, v6, v10 - (unsigned __int8 *)v6, v5 + 1, nullptr, 1);
    if ( v11 )
    {
      return v11;
    }
  }

  for ( i = *v9; i == 59; i = *v9 )
  {
    v13 = v9[1];
    v14 = (char *)(v9 + 1);
    v15 = v13 == 61;
    if ( v13 != 61 )
    {
      v15 = v13 == 0;
      v9[1];
    }

    if ( v15 )
    {
      v17 = v9 + 1;
    }
    else
    {
      v16 = v9 + 2;
      do
      {
        v17 = v16;
        v18 = *v16++;
        v13 = v18;
        v19 = v18 == 61;
        if ( v18 != 61 )
        {
          v19 = v13 == 0;
        }
      }
      while ( !v19 );
    }

    if ( !v13 )
    {
      return 3;
    }

    v11 = Curl_urldecode(v2, v14, v17 - (unsigned __int8 *)v14, &ptr, nullptr, 1);
    if ( v11 )
    {
      return v11;
    }

    v20 = (char *)(v17 + 1);
    v21 = v17 + 1;
    do
    {
      v9 = v21++;
    }
    while ( imap_is_bchar(*v9) );

    v22 = Curl_urldecode(v2, v20, v9 - (unsigned __int8 *)v20, &v62, &v63, 1);
    if ( v22 )
    {
      v58 = v22;
      Curl_cfree(ptr);
      return v58;
    }

    if ( Curl_raw_equal(ptr, "UIDVALIDITY") && !v5[2] )
    {
      v26 = v62;
      if ( v63 )
      {
        if ( *((_BYTE *)v62 + v63 - 1) == 47 )
        {
          *((_BYTE *)v62 + v63 - 1) = 0;
          v26 = v62;
        }
      }

      v5[2] = v26;
      v62 = nullptr;
    }

    else if ( Curl_raw_equal(ptr, "UID") && !v5[3] )
    {
      v27 = v62;
      if ( v63 )
      {
        if ( *((_BYTE *)v62 + v63 - 1) == 47 )
        {
          *((_BYTE *)v62 + v63 - 1) = 0;
          v27 = v62;
        }
      }

      v5[3] = v27;
      v62 = nullptr;
    }

    else if ( Curl_raw_equal(ptr, "SECTION") && !v5[4] )
    {
      v28 = v62;
      if ( v63 )
      {
        if ( *((_BYTE *)v62 + v63 - 1) == 47 )
        {
          *((_BYTE *)v62 + v63 - 1) = 0;
          v28 = v62;
        }
      }

      v5[4] = v28;
      v62 = nullptr;
    }
    else
    {
      if ( !Curl_raw_equal(ptr, "PARTIAL") || v5[5] )
      {
        Curl_cfree(ptr);
        Curl_cfree(v62);
        return 3;
      }

      v23 = v62;
      if ( v63 )
      {
        if ( *((_BYTE *)v62 + v63 - 1) == 47 )
        {
          *((_BYTE *)v62 + v63 - 1) = 0;
          v23 = v62;
        }
      }

      v5[5] = v23;
      v62 = nullptr;
    }

    Curl_cfree(ptr);
    Curl_cfree(v62);
  }

  if ( !v5[1] )
  {
    goto LABEL_x4CA;
  }

  if ( v5[3] )
  {
    goto LABEL_x4CA;
  }

  if ( i != 63 )
  {
    goto LABEL_x4CA;
  }

  v55 = (char *)(v9 + 1);
  v56 = v9 + 1;
  do
  {
    v57 = *v56;
    v9 = v56++;
  }
  while ( imap_is_bchar(v57) );

  v11 = Curl_urldecode(v2, v55, v9 - (unsigned __int8 *)v55, v5 + 6, nullptr, 1);
  if ( !v11 )
  {
LABEL_x4CA:
    v24 = *v9;
    if ( *v9 )
    {
      return 3;
    }

    v29 = *a1;
    v30 = *(char **)(*a1 + 848);
    v31 = *(_DWORD *)(*a1 + 332);
    if ( v30 )
    {
      v11 = Curl_urldecode(v29, v30, v24, (_DWORD *)(v31 + 28), (_DWORD *)v24, 1);
      if ( v11 )
      {
        return v11;
      }

      v32 = *(const char **)(v31 + 28);
      v33 = *(unsigned __int8 *)v32;
      if ( (v33 & 0xDF) != 0 )
      {
        v34 = v32 + 1;
        do
        {
          v32 = v34;
          v35 = *(unsigned __int8 *)v34++;
          v33 = v35;
        }
        while ( (v35 & 0xDF) != 0 );
      }

      if ( v33 )
      {
        v47 = Curl_cstrdup(v32);
        v48 = *(_DWORD *)(v31 + 28);
        *(_DWORD *)(v31 + 32) = v47;
        *v32 = 0;
        if ( !*(_DWORD *)(v31 + 32) )
        {
          return 27;
        }
      }

      v29 = *a1;
    }

    *(_QWORD *)(v29 + 80) = -1;
    Curl_pgrsSetUploadCounter(v29, 0);
    Curl_pgrsSetDownloadCounter(v29, 0);
    Curl_pgrsSetUploadSize(v29, -1);
    Curl_pgrsSetDownloadSize(v29, -1);
    v36 = *a1;
    v37 = *(_DWORD **)(*a1 + 332);
    if ( *(_BYTE *)(*a1 + 775) )
    {
      *v37 = 1;
    }

    v38 = (char *)v37[1];
    *a2 = 0;
    if ( v38 )
    {
      v39 = (void *)a1[266];
      v40 = (int)v39;
      if ( v39 )
      {
        v41 = strcmp(v38, (const char *)a1[266]);
        v40 = 0;
        if ( !v41 )
        {
          v49 = (const char *)v37[2];
          if ( !v49 || (v50 = (const char *)a1[267]) == nullptr || (v51 = strcmp(v49, v50), v40 = 0, !v51) )
          {
            v40 = 1;
          }
        }
      }

      if ( *(_BYTE *)(v36 + 777) )
      {
        v52 = *(_QWORD *)(v36 + 34480);
        if ( *(int *)(v36 + 34484) < 0 )
        {
          Curl_failf(v36, "Cannot APPEND with unknown input file size\n");
          return 25;
        }

        v53 = imap_atom(v38, 0);
        v54 = v53;
        if ( !v53 )
        {
          return 27;
        }

        v60 = imap_sendf((int)a1, "APPEND %s (\\Seen) {%lld}", v53, *(_QWORD *)(*a1 + 34480));
        Curl_cfree(v54);
        v11 = v60;
        if ( v60 )
        {
          return v11;
        }

        a1[254] = 11;
        goto LABEL_x6A4;
      }

      if ( v37[7] )
      {
        if ( !v40 )
        {
LABEL_x652:
          Curl_cfree(v39);
          v42 = (void *)a1[267];
          v43 = Curl_cfree;
          a1[266] = 0;
          v43(v42);
          v44 = (char *)v37[1];
          a1[267] = 0;
          if ( !v44 )
          {
            Curl_failf(*a1, "Cannot SELECT without a mailbox.");
            return 3;
          }

          v45 = imap_atom(v44, 0);
          v46 = v45;
          if ( !v45 )
          {
            return 27;
          }

          v59 = imap_sendf((int)a1, "SELECT %s", v45);
          Curl_cfree(v46);
          v11 = v59;
          if ( v59 )
          {
            return v11;
          }

          a1[254] = 8;

LABEL_x6A4:
          v11 = imap_multi_statemach((int)a1, a2);
          if ( !v11 && *a2 )
          {
            if ( **(_DWORD **)(*a1 + 332) )
            {
              imap_dophase_done_isra_4_part_5(a1);
              return 0;
            }
          }

          return v11;
        }
      }

      else if ( v40 )
      {
        if ( v37[3] )
        {
          v11 = imap_perform_fetch(a1);
          if ( v11 )
          {
            return v11;
          }

          goto LABEL_x6A4;
        }

        if ( v37[6] )
        {
          v11 = imap_perform_search(a1);
          if ( v11 )
          {
            return v11;
          }

          goto LABEL_x6A4;
        }
      }

      else if ( v37[3] || v37[6] )
      {
        goto LABEL_x652;
      }
    }

    else if ( *(_BYTE *)(v36 + 777) )
    {
      Curl_failf(v36, "Cannot APPEND without a mailbox.");
      return 3;
    }

    v11 = imap_perform_list(a1);
    if ( v11 )
    {
      return v11;
    }

    goto LABEL_x6A4;
  }

  return v11;
}
