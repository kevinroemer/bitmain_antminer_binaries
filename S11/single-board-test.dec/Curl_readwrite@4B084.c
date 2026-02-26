int __fastcall Curl_readwrite(int a1, int a2, bool *a3)
{
  int v5; // r3
  int v6; // r4
  int v7; // r0
  _QWORD *v8; // r8
  int v9; // r2
  int v10; // r3
  int v11; // r11
  unsigned int v12; // r4
  __int64 v13; // r2
  bool v14; // zf
  int v15; // r0
  __int64 v16; // r0
  int v17; // r7
  int (__fastcall *v18)(int, int, size_t *, char *); // r4
  int v19; // r3
  __int64 v20; // r0
  int v21; // r6
  __int64 v22; // r2
  int v23; // r6
  _BOOL4 v24; // r3
  int v25; // r1
  _QWORD *v26; // r1
  _QWORD *v27; // r1
  int v29; // r2
  __int64 v30; // r0
  __int64 v31; // r4
  bool v32; // zf
  __int64 v33; // r2
  __int64 v34; // r2
  bool v35; // nf
  signed int v36; // r4
  unsigned int v37; // r3
  __int64 v38; // r0
  bool v39; // zf
  size_t v40; // r4
  int v41; // r3
  unsigned int v42; // r3
  int v43; // r0
  int v44; // r4
  int v45; // r3
  __int64 v46; // r2
  int (__fastcall *v47)(int, int, size_t *, char *); // r4
  int v48; // r2
  size_t v49; // r3
  int v50; // r1
  int v51; // r3
  int v52; // r5
  int v53; // r1
  __int64 v54; // r2
  bool v55; // zf
  __int64 v56; // r4
  int v57; // r3
  int v58; // r2
  int v59; // r1
  int v60; // r7
  size_t v61; // r4
  _BYTE *v62; // r0
  int v63; // r7
  size_t v64; // r1
  int v65; // r2
  __int64 v66; // r2
  bool v67; // zf
  __int64 v68; // r2
  int v69; // r0
  int v70; // r1
  bool v71; // zf
  int v72; // r2
  int v73; // r3
  int v74; // r0
  int v75; // r3
  int v76; // r3
  int v77; // r2
  int (__fastcall *v78)(int, int, size_t *, char *); // r6
  size_t v79; // r4
  int v80; // r2
  size_t v81; // r4
  __int64 v82; // r2
  int v83; // r0
  int v84; // r1
  int v85; // r1
  int v86; // r0
  int v87; // r3
  int v88; // r1
  int v89; // r0
  const char *v90; // r0
  int v91; // r3
  int v92; // [sp+20h] [bp-2Ch]
  int v93; // [sp+24h] [bp-28h]
  unsigned int v94; // [sp+24h] [bp-28h]
  size_t v95; // [sp+30h] [bp-1Ch]
  __time_t v97; // [sp+38h] [bp-14h] BYREF
  int v98; // [sp+3Ch] [bp-10h]
  char v99; // [sp+42h] [bp-Ah] BYREF
  char v100; // [sp+43h] [bp-9h] BYREF
  size_t n; // [sp+44h] [bp-8h] BYREF

  v14 = (*(_DWORD *)(a2 + 304) & 0x15) == 1;
  v5 = *(_DWORD *)(a2 + 304) & 0x2A;
  v6 = *(_DWORD *)(a1 + 1104);
  *(_DWORD *)(a1 + 1104) = 0;
  if ( v14 )
  {
    v7 = *(_DWORD *)(a1 + 548);
  }
  else
  {
    v7 = -1;
  }

  v8 = (_QWORD *)(a2 + 80);
  v93 = v6;
  if ( v5 == 2 )
  {
    v9 = *(_DWORD *)(a1 + 552);
  }
  else
  {
    v9 = -1;
  }

  if ( *(_DWORD *)(*(_DWORD *)a1 + 34488) )
  {
    v93 = v6 | 1;
    goto LABEL_xB0E0;
  }

  if ( v6 )
  {
LABEL_xB0E0:
    if ( v93 != 4 )
    {
      goto LABEL_xB0E8;
    }

LABEL_xB31C:
    Curl_failf(a2, "select/poll returned error", v9);
    return 55;
  }

  v93 = Curl_socket_check(v7, -1, v9, 0);
  if ( v93 == 4 )
  {
    goto LABEL_xB31C;
  }

LABEL_xB0E8:
  v10 = *(_DWORD *)(a2 + 304);
  v11 = v10 & 1;
  if ( (v10 & 1) != 0 )
  {
    if ( (v93 & 1) != 0 || *(_BYTE *)(a1 + 513) )
    {
      v11 = 0;
      v95 = 0;
      v99 = 0;
      *a3 = 0;
      v92 = 101;
      while ( 1 )
      {
        v12 = *(_DWORD *)(a2 + 716);
        v13 = *v8;
        if ( !v12 )
        {
          v12 = 16384;
        }

        v14 = HIDWORD(v13) == -1;
        if ( HIDWORD(v13) == -1 )
        {
          v14 = (_DWORD)v13 == -1;
        }

        if ( v14
          || *(_BYTE *)(a2 + 152)
          || (v16 = *(_QWORD *)(a2 + 112), v46 = v13 - v16, v46 >= v12)
          || (v12 = v46) != 0 )
        {
          v15 = Curl_read(a1, *(_DWORD *)(a1 + 548), *(void **)(a2 + 292), v12, &n);
          if ( v15 == 81 )
          {
            goto LABEL_xB4A0;
          }

          if ( v15 )
          {
            return v15;
          }

          v16 = *(_QWORD *)(a2 + 112);
        }
        else
        {
          n = 0;
        }

        if ( !v16 && !*(_QWORD *)(a2 + 120) )
        {
          Curl_pgrsTime(a2, 7);
          if ( *(_DWORD *)(a2 + 212) )
          {
            curlx_tvnow(&v97);
            v50 = v98;
            *(_DWORD *)(a2 + 204) = v97;
            *(_DWORD *)(a2 + 208) = v50;
          }
        }

        if ( n )
        {
          if ( (int)n <= 0 )
          {
LABEL_xB60E:
            v11 = 1;
            v42 = *(_DWORD *)(a2 + 304) & 0xFFFFFFFE;
            *(_DWORD *)(a2 + 304) = v42;
            goto LABEL_xB558;
          }

          v17 = 0;
        }
        else
        {
          if ( *(_DWORD *)(a2 + 288) )
          {
            goto LABEL_xB60E;
          }

          v17 = 1;
        }

        *(_BYTE *)(*(_DWORD *)(a2 + 292) + n) = 0;
        v18 = *(int (__fastcall **)(int, int, size_t *, char *))(*(_DWORD *)(a1 + 536) + 52);
        *(_DWORD *)(a2 + 172) = *(_DWORD *)(a2 + 292);
        if ( v18 )
        {
          v15 = v18(a2, a1, &n, &v99);
          if ( v15 )
          {
            return v15;
          }

          if ( v99 )
          {
            goto LABEL_xB550;
          }
        }

        if ( *(_BYTE *)(a2 + 152) )
        {
          v100 = 0;
          v15 = Curl_http_readwrite_headers(a2, a1, &n, &v100);
          if ( v15 )
          {
            return v15;
          }

          v47 = *(int (__fastcall **)(int, int, size_t *, char *))(*(_DWORD *)(a1 + 536) + 52);
          if ( v47 && *(__int64 *)(a2 + 96) < 1 && (int)n > 0 )
          {
            v15 = v47(a2, a1, &n, &v99);
            if ( v15 )
            {
              return v15;
            }

            if ( v99 )
            {
              goto LABEL_xB550;
            }
          }

          if ( v100 )
          {
            if ( (int)n > 0 )
            {
              if ( Curl_pipeline_wanted(*(_DWORD *)(*(_DWORD *)a1 + 64), 1) )
              {
                Curl_infof(
                  a2,
                  "Rewinding stream by : %zd bytes on url %s (zero-length body)\n",
                  n,
                  *(const char **)(a2 + 34444));
                v48 = *(_DWORD *)(a1 + 612);
                v49 = n;
                *(_BYTE *)(a1 + 513) = 1;
                *(_DWORD *)(a1 + 612) = v48 - v49;
              }
              else
              {
                Curl_infof(
                  a2,
                  "Excess found in a non pipelined read: excess = %zd url = %s (zero-length body)\n",
                  n,
                  *(const char **)(a2 + 34444));
              }
            }

LABEL_xB550:
            v42 = *(_DWORD *)(a2 + 304);
            v11 = 1;

LABEL_xB558:
            if ( (v42 & 3) == 2 )
            {
              if ( *(_BYTE *)(a1 + 493) )
              {
                Curl_infof(a2, "we are done reading and this is set to close, stop send\n");
                v24 = *a3;
                *(_DWORD *)(a2 + 304) &= ~2u;
              }
              else
              {
                v24 = *a3;
              }
            }
            else
            {
              v24 = *a3;
            }

LABEL_xB29C:
            if ( !v24 )
            {
              v10 = *(_DWORD *)(a2 + 304);
              goto LABEL_xB2A6;
            }

            return 0;
          }
        }

        if ( *(_DWORD *)(a2 + 172) && !*(_BYTE *)(a2 + 152) )
        {
          break;
        }

LABEL_xB466:
        v41 = *(_DWORD *)(a1 + 536);
        if ( *(_DWORD *)(v41 + 52) && v95 && !*(_BYTE *)(a1 + 513) )
        {
          v78 = *(int (__fastcall **)(int, int, size_t *, char *))(v41 + 52);
          v79 = *(_DWORD *)(a2 + 172) + n;
          n = v95;
          *(_DWORD *)(a2 + 172) = v79;
          v23 = v78(a2, a1, &n, &v99);
          if ( !v23 )
          {
            if ( !v99 )
            {
              goto LABEL_xB550;
            }

            v11 = 1;
            v42 = *(_DWORD *)(a2 + 304) | 1;
            *(_DWORD *)(a2 + 304) = v42;
            goto LABEL_xB558;
          }

          return v23;
        }

        if ( v17 )
        {
          *(_DWORD *)(a2 + 304) &= ~1u;
        }

        if ( (*(_DWORD *)(v41 + 60) & 0x30) == 0 && !Curl_ssl_data_pending() )
        {
          goto LABEL_xB550;
        }

        v11 = 1;
        if ( !--v92 )
        {
LABEL_xB4A0:
          v42 = *(_DWORD *)(a2 + 304);
          goto LABEL_xB558;
        }
      }

      if ( (int)n <= 0 )
      {
        if ( !v17 )
        {
          goto LABEL_xB466;
        }
      }
      else
      {
        v19 = *(_DWORD *)(a2 + 288);
        if ( v19 || v17 || (*(_DWORD *)(*(_DWORD *)(a1 + 536) + 60) & 0x40003) == 0 )
        {
LABEL_xB332:
          v29 = *(unsigned __int8 *)(a2 + 784);
          *(_DWORD *)(a2 + 288) = v19 + 1;
          if ( v29
            && (!*(_DWORD *)(a2 + 156)
             || (Curl_debug(a2, 3u, *(const void **)(a2 + 1428), *(_DWORD *)(a2 + 168), a1), *(_DWORD *)(a2 + 156) == 1)) )
          {
            Curl_debug(a2, 3u, *(const void **)(a2 + 172), n, a1);
            if ( !*(_BYTE *)(a2 + 328) )
            {
              goto LABEL_xB370;
            }
          }

          else if ( !*(_BYTE *)(a2 + 328) )
          {
            goto LABEL_xB370;
          }

          v43 = Curl_httpchunk_read(a1, *(void **)(a2 + 172), n);
          if ( v43 > 0 )
          {
            if ( v43 == 4 )
            {
              Curl_failf(a2, "Failed writing data");
              return 23;
            }
            else
            {
              v90 = (const char *)Curl_chunked_strerror();
              v23 = 56;
              Curl_failf(a2, "%s in chunked-encoding", v90);
            }

            return v23;
          }

          if ( v43 == -1 )
          {
            v44 = *(_DWORD *)(a1 + 48);
            *(_DWORD *)(a2 + 304) &= ~1u;
            if ( v44 )
            {
              Curl_infof(*(_DWORD *)a1, "Leftovers after chunking: %zu bytes\n", v44);
              if ( Curl_pipeline_wanted(*(_DWORD *)(*(_DWORD *)a1 + 64), 1) )
              {
                Curl_infof(*(_DWORD *)a1, "Rewinding %zu bytes\n", v44);
                v45 = *(_DWORD *)(a1 + 612);
                *(_BYTE *)(a1 + 513) = 1;
                *(_DWORD *)(a1 + 612) = v45 - v44;
              }
            }
          }

LABEL_xB370:
          if ( !*(_DWORD *)(a2 + 156) || *(_BYTE *)(a2 + 309) )
          {
            v30 = *(_QWORD *)(a2 + 112);
          }
          else
          {
            v30 = *(_QWORD *)(a2 + 112) + *(unsigned int *)(a2 + 168);
            *(_QWORD *)(a2 + 112) = v30;
          }

          v31 = *(_QWORD *)(a2 + 96);
          v32 = HIDWORD(v31) == -1;
          if ( HIDWORD(v31) == -1 )
          {
            v32 = (_DWORD)v31 == -1;
          }

          if ( v32 )
          {
            v33 = v30 + (int)n;
          }
          else
          {
            v33 = v30 + (int)n;
            if ( v33 >= v31 )
            {
              HIDWORD(v34) = v30;
              LODWORD(v34) = n - v31 + v30;
              v95 = v34;
              if ( (_DWORD)v34 )
              {
                LODWORD(v34) = *(unsigned __int8 *)(a2 + 309);
                if ( !*(_BYTE *)(a2 + 309) )
                {
                  if ( Curl_pipeline_wanted(*(_DWORD *)(*(_DWORD *)a1 + 64), 1) )
                  {
                    Curl_infof(
                      a2,
                      "Rewinding stream by : %zu bytes on url %s (size = %lld, maxdownload = %lld, bytecount = %lld, nread = %zd)\n",
                      v95,
                      *(const char **)(a2 + 34444),
                      *v8,
                      *(_QWORD *)(a2 + 96),
                      *(_QWORD *)(a2 + 112),
                      n);
                    LODWORD(v34) = 1;
                    v30 = *(_QWORD *)(a2 + 112);
                    LODWORD(v31) = *(_DWORD *)(a2 + 96);
                    HIDWORD(v34) = *(_DWORD *)(a1 + 612) - v95;
                    *(_BYTE *)(a1 + 513) = 1;
                    *(_DWORD *)(a1 + 612) = HIDWORD(v34);
                    HIDWORD(v34) = v30;
                  }
                  else
                  {
                    Curl_infof(
                      a2,
                      "Excess found in a non pipelined read: excess = %zu, size = %lld, maxdownload = %lld, bytecount = %lld\n",
                      v95,
                      *v8,
                      *(_QWORD *)(a2 + 96),
                      *(_QWORD *)(a2 + 112));
                    v30 = *(_QWORD *)(a2 + 112);
                    LODWORD(v31) = *(_DWORD *)(a2 + 96);
                    HIDWORD(v34) = *(_DWORD *)(a2 + 112);
                  }
                }
              }

              v36 = v31 - HIDWORD(v34);
              v35 = v36 < 0;
              if ( v36 >= 0 )
              {
                n = v36;
                v34 = v36;
              }
              else
              {
                v36 = 0;
              }

              if ( v35 )
              {
                n = v36;
                v34 = 0;
              }

              v33 = v34 + v30;
              *(_DWORD *)(a2 + 304) &= ~1u;
            }
          }

          *(_QWORD *)(a2 + 112) = v33;
          Curl_pgrsSetDownloadCounter(a2, v33);
          if ( *(_BYTE *)(a2 + 328) )
          {
            goto LABEL_xB466;
          }

          if ( n )
          {
            v37 = *(_DWORD *)(a2 + 156);
            if ( !v37 )
            {
              goto LABEL_xB69A;
            }
          }
          else
          {
            v37 = *(_DWORD *)(a2 + 156);
            if ( !v37 )
            {
              if ( !v17 )
              {
                goto LABEL_xB466;
              }

              goto LABEL_xB69A;
            }
          }

          if ( *(_BYTE *)(a2 + 309) )
          {
LABEL_xB45A:
            if ( v37 > 1 )
            {
              goto LABEL_xB460;
            }

LABEL_xB69A:
            v52 = *(unsigned __int8 *)(*(_DWORD *)a1 + 817);
            if ( !*(_BYTE *)(*(_DWORD *)a1 + 817) )
            {
              v75 = *(_DWORD *)(a2 + 220);
              if ( v75 == 1 )
              {
                if ( *(_BYTE *)(a2 + 309) )
                {
                  goto LABEL_xB460;
                }

                v15 = Curl_unencode_deflate_write(a1, a2 + 80, n);
                goto LABEL_xB9BC;
              }

              if ( v75 == 2 )
              {
                if ( *(_BYTE *)(a2 + 309) )
                {
LABEL_xB460:
                  *(_DWORD *)(a2 + 156) = 0;
                  goto LABEL_xB466;
                }

                v15 = Curl_unencode_gzip_write(a1, a2 + 80, n);
                goto LABEL_xB9BC;
              }

              if ( v75 )
              {
                Curl_failf(
                  a2,
                  "Unrecognized content encoding type. libcurl understands `identity', `deflate' and `gzip' content encodings.");
                v23 = 61;
                *(_DWORD *)(a2 + 156) = v52;
                return v23;
              }
            }

            if ( *(_BYTE *)(a2 + 309) )
            {
              goto LABEL_xB460;
            }

            if ( (*(_DWORD *)(*(_DWORD *)(a1 + 536) + 60) & 0xC000) != 0 )
            {
              v53 = *(_DWORD *)(a2 + 172);
              v15 = Curl_pop3_write(a1);
            }
            else
            {
              v15 = Curl_client_write((int *)a1, 1, *(char **)(a2 + 172), n);
            }

LABEL_xB9BC:
            *(_DWORD *)(a2 + 156) = 0;
            if ( v15 )
            {
              return v15;
            }

            goto LABEL_xB466;
          }

          v38 = *(_QWORD *)(a2 + 96);
          v39 = HIDWORD(v38) == -1;
          if ( HIDWORD(v38) == -1 )
          {
            v39 = (_DWORD)v38 == -1;
          }

          if ( v39 )
          {
            v40 = *(_DWORD *)(a2 + 168);
          }
          else
          {
            v40 = *(_DWORD *)(a2 + 168);
            if ( v38 < v40 )
            {
              v15 = Curl_client_write((int *)a1, 1, *(char **)(a2 + 1428), v38);
              goto LABEL_xB450;
            }
          }

          v15 = Curl_client_write((int *)a1, 1, *(char **)(a2 + 1428), v40);

LABEL_xB450:
          if ( v15 )
          {
            return v15;
          }

          v37 = *(_DWORD *)(a2 + 156);
          goto LABEL_xB45A;
        }

        if ( *(_DWORD *)(a2 + 316) )
        {
          if ( *(_BYTE *)(a1 + 493) )
          {
            *(_DWORD *)(a2 + 304) &= ~1u;
            *a3 = 1;
            return 0;
          }

          *(_BYTE *)(a2 + 309) = 1;
          Curl_infof(a2, "Ignoring the response-body\n");
        }

        v20 = *(_QWORD *)(a2 + 34456);
        if ( v20 && !*(_BYTE *)(a2 + 188) && *(_DWORD *)(a2 + 632) == 1 && !*(_BYTE *)(a2 + 309) )
        {
          v21 = *(_DWORD *)(a2 + 632);
          v22 = *(_QWORD *)(a2 + 80);
          if ( v20 != v22 )
          {
            v23 = 33;
            Curl_failf(a2, "HTTP server doesn't seem to support byte ranges. Cannot resume.", (_DWORD)v22);
            return v23;
          }

          Curl_infof(a2, "The entire document is already downloaded", (_DWORD)v22);
          v91 = *(_DWORD *)(a2 + 304);
          *(_BYTE *)(a1 + 493) = v21;
          *(_DWORD *)(a2 + 304) = v91 & 0xFFFFFFFE;
          *a3 = v21;
          return 0;
        }

        if ( *(_DWORD *)(a2 + 624) && !*(_DWORD *)(a2 + 34452) && !Curl_meets_timecondition(a2, *(_DWORD *)(a2 + 284)) )
        {
          v11 = 1;
          *a3 = 1;
          *(_DWORD *)(a2 + 34548) = 304;
          Curl_infof(a2, "Simulate a HTTP 304 response!\n");
          *(_BYTE *)(a1 + 493) = 1;
          v24 = *a3;
          goto LABEL_xB29C;
        }
      }

      v19 = *(_DWORD *)(a2 + 288);
      goto LABEL_xB332;
    }

    v11 = *(unsigned __int8 *)(a1 + 513);
    if ( (v10 & 2) == 0 )
    {
LABEL_xB2B4:
      curlx_tvnow(&v97);
      v25 = v98;
      *(_DWORD *)(a2 + 144) = v97;
      *((_DWORD *)v8 + 17) = v25;
      if ( v11 )
      {
        v26 = *(_QWORD **)(a2 + 88);
        if ( v26 )
        {
          *v26 = *(_QWORD *)(a2 + 112);
        }

        v27 = *(_QWORD **)(a2 + 104);
        if ( v27 )
        {
          *v27 = *(_QWORD *)(a2 + 120);
        }
      }

      else if ( *(_DWORD *)(a2 + 212) == 1
             && curlx_tvdiff(*(_DWORD *)(a2 + 144), *(_DWORD *)(a2 + 148), *(_DWORD *)(a2 + 204), *(_DWORD *)(a2 + 208)) >= *(_DWORD *)(a2 + 1088) )
      {
        v51 = *(_DWORD *)(a2 + 304);
        *(_DWORD *)(a2 + 212) = 0;
        *(_DWORD *)(a2 + 304) = v51 | 2;
        Curl_infof(a2, "Done waiting for 100-continue\n");
      }

      if ( Curl_pgrsUpdate((int *)a1) )
      {
        return 42;
      }

      v23 = Curl_speedcheck(a2, *(_DWORD *)(a2 + 144), *(_DWORD *)(a2 + 148));
      if ( v23 )
      {
        return v23;
      }

      if ( *(_DWORD *)(a2 + 304) )
      {
        if ( Curl_timeleft((_DWORD *)a2, (_DWORD *)(a2 + 144), 0) < 0 )
        {
          v68 = *(_QWORD *)(a2 + 80);
          v23 = 28;
          v69 = *(_DWORD *)(a2 + 144);
          v70 = *(_DWORD *)(a2 + 148);
          v71 = HIDWORD(v68) == -1;
          if ( HIDWORD(v68) == -1 )
          {
            v71 = (_DWORD)v68 == -1;
          }

          v72 = *(_DWORD *)(a2 + 1280);
          v73 = *(_DWORD *)(a2 + 1284);
          if ( v71 )
          {
            v89 = curlx_tvdiff(v69, v70, v72, v73);
            Curl_failf(
              a2,
              "Operation timed out after %ld milliseconds with %lld bytes received",
              v89,
              *(_QWORD *)(a2 + 112));
          }
          else
          {
            v74 = curlx_tvdiff(v69, v70, v72, v73);
            Curl_failf(
              a2,
              "Operation timed out after %ld milliseconds with %lld out of %lld bytes received",
              v74,
              *(_QWORD *)(a2 + 112),
              *(_QWORD *)(a2 + 80));
          }

          return v23;
        }
      }
      else
      {
        if ( !*(_BYTE *)(a2 + 775) )
        {
          v54 = *(_QWORD *)(a2 + 80);
          v55 = HIDWORD(v54) == -1;
          if ( HIDWORD(v54) == -1 )
          {
            v55 = (_DWORD)v54 == -1;
          }

          if ( !v55 )
          {
            v56 = *(_QWORD *)(a2 + 112);
            if ( v54 != v56 && v56 != *(_QWORD *)(a2 + 34432) + v54 && !*(_DWORD *)(a2 + 316) )
            {
              v23 = 18;
              Curl_failf(a2, "transfer closed with %lld bytes remaining to read", v54 - v56);
              return v23;
            }
          }

          if ( *(_BYTE *)(a2 + 328) && *(_DWORD *)(a1 + 32) != 4 )
          {
            Curl_failf(a2, "transfer closed with outstanding read data remaining");
            return 18;
          }
        }

        if ( Curl_pgrsUpdate((int *)a1) )
        {
          return 42;
        }
      }

      *a3 = (*(_DWORD *)(a2 + 304) & 0x33) == 0;
      return v23;
    }
  }
  else
  {
LABEL_xB2A6:
    if ( (v10 & 2) == 0 )
    {
      goto LABEL_xB2B4;
    }
  }

  if ( (v93 & 2) == 0 )
  {
    goto LABEL_xB2B4;
  }

  if ( !*(_QWORD *)(a2 + 112) && !*(_QWORD *)(a2 + 120) )
  {
    Curl_pgrsTime(a2, 7);
  }

  v57 = *(_DWORD *)(a2 + 320);
  v94 = v11 | 2;
  if ( v57 )
  {
    goto LABEL_xBAAE;
  }

  v58 = *(unsigned __int8 *)(a2 + 308);
  *(_DWORD *)(a2 + 324) = *(_DWORD *)(a2 + 296);
  if ( v58 )
  {
    goto LABEL_xB9E2;
  }

  v59 = *(_DWORD *)(a2 + 332);
  if ( *(_DWORD *)(a2 + 212) == 2 && *(_DWORD *)(v59 + 88) == 2 )
  {
    v87 = *(_DWORD *)(a2 + 304);
    *(_DWORD *)(a2 + 212) = 1;
    v94 = v11 & 0xFFFFFFFD;
    *(_DWORD *)(a2 + 304) = v87 & 0xFFFFFFFD;
    curlx_tvnow(&v97);
    v88 = v98;
    *(_DWORD *)(a2 + 204) = v97;
    *(_DWORD *)(a2 + 208) = v88;
    Curl_expire((_DWORD *)a2, *(_DWORD *)(a2 + 1088));
    goto LABEL_xB9FE;
  }

  v60 = *(_DWORD *)(*(_DWORD *)(a1 + 536) + 60) & 0x40003;
  if ( v60 )
  {
    v60 = *(_DWORD *)(v59 + 88) == 1;
  }

  v23 = Curl_fillreadbuffer((int *)a1, 16384u, &n);
  if ( v23 )
  {
    return v23;
  }

  v61 = n;
  if ( !n )
  {
LABEL_xB9E2:
    v76 = *(_DWORD *)(a2 + 304);
    if ( (v76 & 0x20) != 0 )
    {
LABEL_xB9FE:
      v11 = v94;
      goto LABEL_xB2B4;
    }

LABEL_xB9EA:
    v77 = *(unsigned __int8 *)(a1 + 508);
    *(_DWORD *)(a2 + 304) = v76 & 0xFFFFFFFD;
    if ( v77 )
    {
      v23 = Curl_readrewind(a1);
      if ( v23 )
      {
        return v23;
      }
    }

    goto LABEL_xB9FE;
  }

  if ( (int)n <= 0 )
  {
    v76 = *(_DWORD *)(a2 + 304);
    goto LABEL_xB9EA;
  }

  *(_DWORD *)(a2 + 320) = n;
  if ( !v60 && (*(_BYTE *)(a2 + 763) || *(_BYTE *)(a2 + 590)) )
  {
    v62 = *(_BYTE **)(a2 + 34244);
    if ( !v62 )
    {
      v62 = Curl_cmalloc(32768u);
      *(_DWORD *)(a2 + 34244) = v62;
      if ( !v62 )
      {
        Curl_failf(a2, "Failed to alloc scratch buffer!");
        return 27;
      }
    }

    v63 = 0;
    v64 = 0;
    while ( 1 )
    {
      v65 = *(unsigned __int8 *)(*(_DWORD *)(a2 + 324) + v63);
      if ( v65 == 10 )
      {
        v62[v64++] = 13;
        *(_BYTE *)(*(_DWORD *)(a2 + 34244) + v64) = 10;
        if ( !*(_BYTE *)(a2 + 590) )
        {
          v66 = *(_QWORD *)(a2 + 34480);
          v67 = HIDWORD(v66) == -1;
          if ( HIDWORD(v66) == -1 )
          {
            v67 = (_DWORD)v66 == -1;
          }

          if ( !v67 )
          {
            *(_QWORD *)(a2 + 34480) = v66 + 1;
          }
        }
      }
      else
      {
        v62[v64] = v65;
      }

      ++v63;
      ++v64;
      if ( v63 == v61 )
      {
        break;
      }

      v62 = *(_BYTE **)(a2 + 34244);
    }

    if ( v61 != v64 )
    {
      v80 = *(_DWORD *)(a2 + 34244);
      v61 = v64;
      *(_DWORD *)(a2 + 320) = v64;
      *(_DWORD *)(a2 + 324) = v80;
    }
  }

  if ( (*(_DWORD *)(*(_DWORD *)(a1 + 536) + 60) & 0x30000) == 0 || (v23 = Curl_smtp_escape_eob(a1, v61)) == 0 )
  {
    v57 = *(_DWORD *)(a2 + 320);

LABEL_xBAAE:
    v23 = Curl_write(a1, *(_DWORD *)(a1 + 552), *(_DWORD *)(a2 + 324), v57, (int *)&n);
    if ( v23 )
    {
      return v23;
    }

    if ( *(_BYTE *)(a2 + 784) )
    {
      Curl_debug(a2, 4u, *(const void **)(a2 + 324), n, a1);
    }

    v81 = n;
    v82 = *(_QWORD *)(a2 + 120) + (int)n;
    v14 = v82 == *(_QWORD *)(a2 + 34480);
    *(_QWORD *)(a2 + 120) = v82;
    if ( v14 )
    {
      *(_BYTE *)(a2 + 308) = 1;
      Curl_infof(a2, "We are completely uploaded and fine\n");
      v81 = n;
      v82 = *(_QWORD *)(a2 + 120);
    }

    v83 = *(_DWORD *)(a2 + 320);
    if ( v83 == v81 )
    {
      v85 = *(_DWORD *)(a2 + 296);
      v86 = *(unsigned __int8 *)(a2 + 308);
      *(_DWORD *)(a2 + 320) = 0;
      *(_DWORD *)(a2 + 324) = v85;
      if ( v86 )
      {
        *(_DWORD *)(a2 + 304) &= ~2u;
      }
    }
    else
    {
      v84 = *(_DWORD *)(a2 + 324);
      *(_DWORD *)(a2 + 320) = v83 - v81;
      *(_DWORD *)(a2 + 324) = v84 + v81;
    }

    Curl_pgrsSetUploadCounter(a2, v82);
    goto LABEL_xB9FE;
  }

  return v23;
}
