int __fastcall ftp_done(int *a1, int a2, int a3)
{
  int v3; // r6
  _DWORD *v6; // r7
  __int64 **v7; // r9
  char *v8; // r10
  int v9; // r5
  const char *v10; // r10
  const char *v11; // r0
  size_t v12; // r3
  size_t v13; // r0
  size_t v14; // r0
  void (__fastcall *v15)(_DWORD); // r3
  char *v16; // r0
  void (*v17)(void *); // r3
  unsigned int v18; // r0
  unsigned int v19; // r11
  __int64 v20; // r10
  bool v21; // zf
  __int64 v22; // r2
  int v23; // r8
  const char *v24; // r6
  int v25; // r10
  int v26; // r1
  __int64 v28; // r0
  bool v29; // zf
  __int64 v30; // r2
  void (*v31)(void *); // r3
  int v32; // r3
  int v33; // r1
  int FTPResponse; // r0
  int v35; // r11
  int v36; // r2
  bool v37; // zf
  const char *v38; // r0
  size_t v39; // [sp+Ch] [bp-28h]
  int v40; // [sp+Ch] [bp-28h]
  int v41; // [sp+10h] [bp-24h]
  __time_t v43; // [sp+18h] [bp-1Ch] BYREF
  int v44; // [sp+1Ch] [bp-18h]
  int v45; // [sp+20h] [bp-14h] BYREF
  int v46; // [sp+24h] [bp-10h] BYREF
  int v47; // [sp+28h] [bp-Ch] BYREF
  int v48; // [sp+2Ch] [bp-8h] BYREF

  v3 = *a1;
  v6 = a1 + 240;
  v7 = *(__int64 ***)(*a1 + 332);
  v41 = *a1 + 34304;
  v8 = *(char **)(*a1 + 34444);
  if ( !v7 )
  {
    return 0;
  }

  switch ( a2 )
  {
    case 0:
    case 9:
    case 10:
    case 12:
    case 13:
    case 17:
    case 18:
    case 19:
    case 23:
    case 25:
    case 30:
    case 36:
    case 63:
    case 78:
      if ( a3 )
      {
        goto LABEL_xE48C;
      }

      v9 = 0;
      break;

    default:
LABEL_xE48C:
      v9 = a2;
      *((_BYTE *)a1 + 1039) = 1;
      *((_BYTE *)a1 + 1037) = 0;
      *((_BYTE *)a1 + 493) = 1;
      break;
  }

  Curl_cfree((void *)a1[261]);
  if ( *(_BYTE *)(v3 + 1044) )
  {
    v15 = *(void (__fastcall **)(_DWORD))(v3 + 1052);
    if ( v15 )
    {
      if ( a1[258] )
      {
        v15(*(_DWORD *)(v41 + 240));
      }
    }

    *((_QWORD *)a1 + 136) = -1;
  }

  v10 = (const char *)curl_easy_unescape(v3, v8, 0, nullptr);
  if ( !v10 )
  {
    *((_BYTE *)a1 + 1037) = 0;
    a1[261] = 0;
    *((_BYTE *)a1 + 493) = 1;
    if ( !v9 )
    {
      v9 = 27;
    }

    freedirs((int)v6);
    if ( a1[86] == -1 )
    {
      goto LABEL_xE5F0;
    }

    goto LABEL_xE58E;
  }

  v11 = (const char *)a1[258];
  v12 = (size_t)v11;
  if ( v11 )
  {
    v12 = strlen(v11);
  }

  v39 = v12;
  v13 = strlen(v10);
  if ( !*((_BYTE *)a1 + 1039) )
  {
    v14 = v13 - v39;
    if ( !v14 || *(_DWORD *)(v3 + 744) == 2 )
    {
      v16 = Curl_cstrdup(&ptr);
      v17 = Curl_cfree;
      a1[261] = (int)v16;
      v17((void *)v10);
    }
    else
    {
      a1[261] = (int)v10;
      if ( !v39 )
      {
LABEL_xE550:
        Curl_infof(v3, "Remembering we are in dir \"%s\"\n", v10);
        goto LABEL_xE55A;
      }

      v10[v14] = 0;
    }

    v10 = (const char *)a1[261];
    if ( !v10 )
    {
      goto LABEL_xE55A;
    }

    goto LABEL_xE550;
  }

  v31 = Curl_cfree;
  a1[261] = 0;
  v31((void *)v10);

LABEL_xE55A:
  freedirs((int)v6);
  if ( a1[86] != -1 )
  {
    if ( !v9 )
    {
      if ( *((_BYTE *)a1 + 1036) )
      {
        if ( *(__int64 *)(v3 + 96) >= 1 )
        {
          v18 = Curl_pp_sendf(v6, "%s", "ABOR");
          v19 = v18;
          if ( v18 )
          {
            v38 = curl_easy_strerror(v18);
            Curl_failf(v3, "Failure sending ABOR command: %s", v38);
            *((_BYTE *)a1 + 1037) = 0;
            *((_BYTE *)a1 + 493) = 1;
            v9 = v19;
          }
        }
      }
    }

LABEL_xE58E:
    if ( *((_BYTE *)a1 + 400) )
    {
      Curl_ssl_close();
    }

    close_secondarysocket((int)a1);
  }

  if ( v9 )
  {
    goto LABEL_xE5F0;
  }

  if ( !v7[3] && *((_BYTE *)a1 + 1037) && *((_BYTE *)a1 + 976) )
  {
    if ( a3 )
    {
      goto LABEL_xE5F0;
    }

    v32 = a1[250];
    a1[250] = 60000;
    v40 = v32;
    curlx_tvnow(&v43);
    v33 = v44;
    v6[8] = v43;
    v6[9] = v33;
    FTPResponse = Curl_GetFTPResponse(&v45, (int)a1, &v46);
    v35 = FTPResponse;
    v36 = v45;
    a1[250] = v40;
    if ( !v36 && FTPResponse == 28 )
    {
      Curl_failf(v3, "control connection looks dead");
      *((_BYTE *)a1 + 1037) = 0;
      *((_BYTE *)a1 + 493) = 1;
      return v35;
    }

    if ( FTPResponse )
    {
      return FTPResponse;
    }

    if ( *((_BYTE *)a1 + 1036) )
    {
      if ( *(__int64 *)(v3 + 96) >= 1 )
      {
        Curl_infof(v3, "partial download completed, closing connection\n");
        v9 = 0;
        *((_BYTE *)a1 + 493) = 1;
        return v9;
      }
    }
    else
    {
      v37 = v46 == 250;
      if ( v46 != 250 )
      {
        v37 = v46 == 226;
      }

      if ( !v37 )
      {
        v9 = 18;
        Curl_failf(v3, "server did not report OK, got %d", v46);
        goto LABEL_xE5F0;
      }
    }
  }

  else if ( a3 )
  {
    goto LABEL_xE5F0;
  }

  if ( *(_BYTE *)(v3 + 777) )
  {
    v20 = *(_QWORD *)(v41 + 176);
    v21 = HIDWORD(v20) == -1;
    if ( HIDWORD(v20) == -1 )
    {
      v21 = (_DWORD)v20 == -1;
    }

    if ( !v21 )
    {
      v22 = **v7;
      if ( v20 != v22 && !*(_BYTE *)(v3 + 590) && !v7[3] )
      {
        v9 = 18;
        Curl_failf(v3, "Uploaded unaligned file size (%lld out of %lld bytes)", v22, v20);
      }
    }
  }
  else
  {
    v28 = *(_QWORD *)(v3 + 80);
    v29 = HIDWORD(v28) == -1;
    if ( HIDWORD(v28) == -1 )
    {
      v29 = (_DWORD)v28 == -1;
    }

    if ( v29 || (v30 = **v7, v28 == v30) || v30 == *(_QWORD *)(v41 + 128) + v28 || v30 == *(_QWORD *)(v3 + 96) )
    {
      if ( !*((_BYTE *)a1 + 1036) && !**v7 && v28 > 0 )
      {
        v9 = 19;
        Curl_failf(v3, "No data was received!");
      }
    }
    else
    {
      v9 = 18;
      Curl_failf(v3, "Received only partial file: %lld bytes", v30);
    }
  }

LABEL_xE5F0:
  v7[3] = nullptr;
  *((_BYTE *)a1 + 1036) = 0;
  if ( v9 | a2 )
  {
    return v9;
  }

  if ( a3 )
  {
    return 0;
  }

  v23 = *(_DWORD *)(v3 + 596);
  if ( !v23 )
  {
    return 0;
  }

  while ( 1 )
  {
    v24 = *(const char **)v23;
    v25 = 0;
    if ( *(_DWORD *)v23 )
    {
      if ( *v24 == 42 )
      {
        ++v24;
        v25 = 1;
      }

      v9 = Curl_pp_sendf(v6, "%s", v24);
      if ( v9 )
      {
        return v9;
      }

      curlx_tvnow(&v43);
      v26 = v44;
      v6[8] = v43;
      v6[9] = v26;
      v9 = Curl_GetFTPResponse(&v47, (int)a1, &v48);
      if ( v9 )
      {
        return v9;
      }

      if ( !v25 && v48 > 399 )
      {
        break;
      }
    }

    v23 = *(_DWORD *)(v23 + 4);
    if ( !v23 )
    {
      return 0;
    }
  }

  v9 = 21;
  Curl_failf(*a1, "QUOT string not accepted: %s", v24);
  return v9;
}
