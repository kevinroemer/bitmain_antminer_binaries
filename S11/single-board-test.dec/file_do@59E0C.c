int __fastcall file_do(int *a1, _BYTE *a2)
{
  int v2; // r6
  int v5; // r7
  int v6; // r5
  int v7; // r1
  int v8; // r3
  int v9; // r4
  int v10; // r5
  const char *v11; // r0
  __int64 v12; // r0
  char *v13; // r10
  const unsigned __int16 **v14; // r0
  int v15; // r2
  char *v16; // r3
  const unsigned __int16 *v17; // r0
  char *v18; // lr
  __int64 v19; // r0
  bool v20; // r3
  int v22; // r1
  __int64 v23; // r4
  __int64 v24; // r10
  int v25; // r3
  __int64 v26; // r0
  int v27; // r12
  __int64 v28; // r4
  size_t v29; // r2
  ssize_t v30; // r0
  int v31; // r3
  int v32; // r0
  int v33; // r12
  int v34; // r0
  int v35; // r9
  const char **v36; // r4
  int v37; // r10
  char *v38; // r5
  int v39; // r3
  int v41; // r2
  int v42; // r1
  __int64 v43; // r2
  bool v44; // zf
  __int64 v45; // r2
  int v46; // r0
  const void *v47; // r1
  size_t v48; // r10
  __int64 v49; // r6
  int v50; // r3
  int v51; // r0
  size_t v52; // r0
  __int64 v53; // r2
  int v54; // r12
  int v55; // [sp+18h] [bp-DCh]
  int v56; // [sp+18h] [bp-DCh]
  int v57; // [sp+18h] [bp-DCh]
  int v58; // [sp+18h] [bp-DCh]
  int fd; // [sp+20h] [bp-D4h]
  __int64 fda; // [sp+20h] [bp-D4h]
  __int64 buf; // [sp+28h] [bp-CCh]
  __int64 v62; // [sp+30h] [bp-C4h]
  int v63; // [sp+30h] [bp-C4h]
  size_t n; // [sp+40h] [bp-B4h] BYREF
  char *endptr; // [sp+44h] [bp-B0h] BYREF
  char *v66; // [sp+48h] [bp-ACh] BYREF
  __time_t v67[2]; // [sp+4Ch] [bp-A8h] BYREF
  __time_t v68[2]; // [sp+54h] [bp-A0h] BYREF
  struct tm v69; // [sp+5Ch] [bp-98h] BYREF
  _BYTE v70[48]; // [sp+88h] [bp-6Ch] BYREF
  __int64 v71; // [sp+B8h] [bp-3Ch]
  time_t v72; // [sp+D8h] [bp-1Ch]

  v2 = *a1;
  v5 = 1;
  curlx_tvnow(v67);
  *a2 = 1;
  Curl_initinfo(v2);
  Curl_pgrsStartNow((_DWORD *)v2);
  v6 = *(unsigned __int8 *)(v2 + 777);
  if ( !*(_BYTE *)(v2 + 777) )
  {
    fd = *(_DWORD *)(*(_DWORD *)(*a1 + 332) + 8);
    if ( _fxstat64(3, fd, v70) == -1 )
    {
      v5 = v6;
      buf = 0;
    }
    else
    {
      v7 = v72;
      v8 = *(_DWORD *)(v2 + 34452);
      buf = v71;
      *(_DWORD *)(v2 + 34560) = v72;
      if ( !v8 && *(_DWORD *)(v2 + 624) && !Curl_meets_timecondition(v2, v7) )
      {
        *a2 = 1;
        return 0;
      }
    }

    if ( *(_BYTE *)(v2 + 775) && *(_BYTE *)(v2 + 772) && v5 )
    {
      curl_msnprintf(v2 + 1436, 16385, "Content-Length: %lld\r\n", buf);
      v27 = Curl_client_write(a1, 3, (char *)(v2 + 1436), 0);
      if ( !v27 )
      {
        v27 = Curl_client_write(a1, 3, "Accept-ranges: bytes\r\n", 0);
        if ( !v27 )
        {
          v27 = Curl_gmtime(v72, &v69);
          if ( !v27 )
          {
            if ( v69.tm_wday )
            {
              v50 = v69.tm_wday - 1;
            }
            else
            {
              v50 = 6;
            }

            curl_msnprintf(
              v2 + 1436,
              16383,
              "Last-Modified: %s, %02d %s %4d %02d:%02d:%02d GMT\r\n",
              Curl_wkday[v50],
              v69.tm_mday,
              Curl_month[v69.tm_mon],
              v69.tm_year + 1900,
              v69.tm_hour,
              v69.tm_min,
              v69.tm_sec);
            v58 = Curl_client_write(a1, 3, (char *)(v2 + 1436), 0);
            Curl_pgrsSetDownloadSize(v2, buf);
            return v58;
          }
        }
      }

      return v27;
    }

    v9 = *a1;
    v10 = *a1 + 34304;
    if ( *(_BYTE *)(*a1 + 34449) && (v11 = *(const char **)(*a1 + 34452)) != nullptr )
    {
      v12 = strtoll(v11, &endptr, 0);
      v13 = endptr;
      v62 = v12;
      if ( *endptr )
      {
        v55 = (unsigned __int8)*endptr;
        v14 = _ctype_b_loc();
        v15 = v55;
        v16 = v13;
        v17 = *v14;
        while ( 1 )
        {
          v18 = v16;
          if ( (v17[v15] & 0x2000) == 0 && v15 != 45 )
          {
            break;
          }

          endptr = ++v16;
          v13 = v16;
          v15 = (unsigned __int8)v18[1];
          if ( !v18[1] )
          {
            goto LABEL_x9EE8;
          }
        }

        v13 = v16;
      }

LABEL_x9EE8:
      v19 = strtoll(v13, &v66, 0);
      if ( endptr == v66 )
      {
        v20 = 1;
        v19 = -1;
      }
      else
      {
        v20 = ((unsigned int)v19 & HIDWORD(v19)) == -1;
      }

      if ( v62 >= 0 && v20 )
      {
        *(_QWORD *)(v10 + 152) = v62;
      }

      else if ( v62 < 0 )
      {
        LODWORD(v53) = -(int)v62;
        HIDWORD(v53) = HIDWORD(v62) - (2 * HIDWORD(v62) + ((_DWORD)v62 != 0));
        *(_QWORD *)(v10 + 152) = v62;
        *(_QWORD *)(v9 + 96) = v53;
      }
      else
      {
        *(_QWORD *)(v10 + 152) = v62;
        *(_QWORD *)(v9 + 96) = v19 - v62 + 1;
      }
    }
    else
    {
      *(_QWORD *)(v9 + 96) = -1;
    }

    v22 = v2 + 34304;
    v23 = *(_QWORD *)(v2 + 34456);
    if ( *(int *)(v2 + 34460) < 0 )
    {
      if ( !v5 )
      {
        Curl_failf(v2, "Can't get the size of file.");
        return 26;
      }

      v23 += v71;
      *(_QWORD *)(v2 + 34456) = v23;
    }

    if ( buf < v23 )
    {
      Curl_failf(v2, "failed to resume file:// transfer");
      return 36;
    }

    v24 = *(_QWORD *)(v2 + 96);
    if ( v24 < 1 )
    {
      v24 = buf - v23;
    }

    v25 = v5 ^ 1;
    if ( !v24 )
    {
      v25 |= 1u;
    }

    if ( v25 )
    {
      if ( !v5 )
      {
        goto LABEL_x9FBE;
      }

      v5 = 0;
    }
    else
    {
      v5 = 1;
    }

    Curl_pgrsSetDownloadSize(v2, v24);
    v22 = v2 + 34304;
    v23 = *(_QWORD *)(v2 + 34456);

LABEL_x9FBE:
    if ( v23 )
    {
      LODWORD(v26) = lseek64(fd, v22, v23, HIDWORD(v23), 0);
      if ( v26 != v23 )
      {
        return 36;
      }
    }

    v28 = 0;
    Curl_pgrsTime(v2, 7);
    do
    {
      if ( v5 && v24 <= 16382 )
      {
        curlx_sotouz();
        v29 = v52;
      }
      else
      {
        v29 = 16383;
      }

      v30 = read(fd, (void *)(v2 + 1436), v29);
      if ( v30 <= 0 || (!v24 ? (v31 = v5) : (v31 = 0), *(_BYTE *)(v2 + v30 + 1436) = 0, v31) )
      {
        v33 = 0;
        goto LABEL_xA06E;
      }

      v28 += v30;
      if ( v5 )
      {
        v24 -= v30;
      }

      v32 = Curl_client_write(a1, 1, (char *)(v2 + 1436), v30);
      if ( v32 )
      {
        return v32;
      }

      Curl_pgrsSetDownloadCounter(v2, v28);
      if ( Curl_pgrsUpdate(a1) )
      {
        v33 = 42;
        goto LABEL_xA06E;
      }

      v51 = Curl_speedcheck(v2, v67[0], v67[1]);
    }
    while ( !v51 );

    v33 = v51;

LABEL_xA06E:
    v56 = v33;
    v34 = Curl_pgrsUpdate(a1);
    v27 = v56;
    if ( v34 )
    {
      return 42;
    }

    return v27;
  }

  v35 = *a1;
  v36 = *(const char ***)(*a1 + 332);
  v37 = *a1 + 1436;
  v38 = strchr(*v36, 47);
  curlx_tvnow(v68);
  v39 = *a1;
  *(_DWORD *)(*a1 + 324) = v37;
  if ( !v38 || !v38[1] )
  {
    return 37;
  }

  v41 = *(_DWORD *)(v39 + 820);
  v42 = 1089;
  if ( !*(_QWORD *)(v35 + 34456) )
  {
    v42 = 577;
  }

  v63 = open64(*v36, v42);
  if ( v63 < 0 )
  {
    Curl_failf(v35, "Can't open %s for writing", *v36);
    return 23;
  }
  else
  {
    v43 = *(_QWORD *)(v35 + 34480);
    v44 = HIDWORD(v43) == -1;
    if ( HIDWORD(v43) == -1 )
    {
      v44 = (_DWORD)v43 == -1;
    }

    if ( !v44 )
    {
      Curl_pgrsSetUploadSize(v35, v43);
    }

    v45 = *(_QWORD *)(v35 + 34456);
    if ( *(int *)(v35 + 34460) < 0 )
    {
      if ( _fxstat64(3, v63, v70) )
      {
        close(v63);
        Curl_failf(v35, "Can't get the size of %s", *v36);
        return 23;
      }

      *(_QWORD *)(v35 + 34456) = v71;
    }

    fda = 0;
    while ( 1 )
    {
      v46 = Curl_fillreadbuffer(a1, 16384u, &n);
      if ( v46 )
      {
LABEL_xA2CA:
        v54 = v46;
        goto LABEL_xA1D2;
      }

      v47 = (const void *)(v35 + 1436);
      v48 = n;
      if ( (int)n <= 0 )
      {
        break;
      }

      v49 = *(_QWORD *)(v35 + 34456);
      if ( v49 )
      {
        v48 = n - v49;
        v47 = (const void *)(v35 + v49 + 1436);
        if ( v49 < (int)n )
        {
          *(_DWORD *)(v35 + 34456) = 0;
          *(_DWORD *)(v35 + 34460) = 0;
        }
        else
        {
          v47 = (const void *)(v35 + 1436);
          v48 = 0;
          *(_QWORD *)(v35 + 34456) = v49 - (int)n;
        }
      }

      if ( v48 != write(v63, v47, v48) )
      {
        v54 = 55;
        goto LABEL_xA1D2;
      }

      fda += v48;
      Curl_pgrsSetUploadCounter(v35, fda);
      if ( Curl_pgrsUpdate(a1) )
      {
        v54 = 42;
        goto LABEL_xA1D2;
      }

      v46 = Curl_speedcheck(v35, v68[0], v68[1]);
      if ( v46 )
      {
        goto LABEL_xA2CA;
      }
    }

    if ( Curl_pgrsUpdate(a1) )
    {
      v54 = 42;
    }
    else
    {
      v54 = 0;
    }

LABEL_xA1D2:
    v57 = v54;
    close(v63);
    return v57;
  }
}
