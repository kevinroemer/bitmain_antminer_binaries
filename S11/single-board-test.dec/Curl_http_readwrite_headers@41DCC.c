int __fastcall Curl_http_readwrite_headers(int a1, int a2, size_t *a3, _BYTE *a4)
{
  _BYTE *v5; // r4
  int v9; // r11
  size_t v10; // r5
  _BYTE *v11; // r0
  int v12; // r9
  int v13; // r5
  unsigned __int8 *v14; // r1
  int v15; // r3
  int v16; // r3
  bool v17; // zf
  int v18; // r1
  void *v19; // r2
  int v20; // r9
  int v21; // r1
  int v22; // r0
  int v23; // r1
  int v24; // r4
  int v25; // r3
  unsigned int v26; // r0
  int v27; // r1
  __int64 v28; // r2
  bool v29; // zf
  __int64 v30; // r4
  int v32; // r3
  int v33; // r4
  char *v34; // r0
  char *v35; // r4
  char *v36; // r2
  int v37; // r4
  int v38; // r12
  int v39; // r3
  int v40; // r4
  int v41; // r3
  __int64 v42; // r2
  bool v43; // zf
  int v44; // r3
  int v45; // r0
  int v46; // r3
  int v47; // r2
  int v48; // r1
  int v49; // r3
  int v50; // r2
  int v51; // r1
  int v52; // r3
  int v53; // r4
  int v54; // r1
  int v55; // r0
  char *v56; // r0
  _DWORD *v57; // r3
  char *v58; // r4
  __int64 v59; // r0
  __int64 v60; // r2
  int v61; // r2
  int v62; // r0
  int v63; // r0
  _BYTE *i; // r4
  int v65; // r9
  int v66; // r3
  int v67; // r0
  int v68; // r3
  int v69; // r3
  int v70; // r4
  int v71; // r9
  const unsigned __int16 **v72; // r0
  int v73; // t1
  const char *v74; // r2
  int v75; // r4
  const char *v76; // r9
  const unsigned __int16 **v77; // r0
  const unsigned __int16 *v78; // r1
  int v79; // t1
  __int64 v80; // r0
  size_t v81; // r3
  const char *v82; // r5
  char *v83; // r0
  const char *v84; // r7
  char *v85; // r5
  char v86; // r4
  time_t v87; // r0
  int v88; // r3
  int v89; // r0
  int v90; // r3
  const unsigned __int16 **v91; // r0
  char *s2; // r2
  _BOOL4 v93; // r9
  unsigned __int8 *v94; // r4
  int v95; // r9
  int v96; // r2
  char *v97; // r0
  const char *v98; // [sp+Ch] [bp-18h]
  int v99; // [sp+14h] [bp-10h] BYREF
  int v100; // [sp+18h] [bp-Ch] BYREF
  time_t v101; // [sp+1Ch] [bp-8h] BYREF

  v5 = *(_BYTE **)(a1 + 172);
  v9 = a1 + 80;
  while ( 1 )
  {
    v10 = *a3;
    *(_DWORD *)(a1 + 176) = v5;
    v11 = memchr(v5, 10, v10);
    *(_DWORD *)(a1 + 180) = v11;
    if ( !v11 )
    {
      break;
    }

    v12 = v11 - v5 + 1;
    *a3 = v10 - v12;
    *(_DWORD *)(a1 + 172) = v11 + 1;
    v13 = header_append(a1, v9, v11 + 1 - v5);
    if ( v13 )
    {
      return v13;
    }

    v14 = *(unsigned __int8 **)(a1 + 1428);
    v15 = *(_DWORD *)(a1 + 160);
    *(_DWORD *)(a1 + 180) = *(_DWORD *)(a1 + 164);
    *(_DWORD *)(a1 + 184) = v14;
    if ( !v15 && *(_DWORD *)(a1 + 168) > 5u )
    {
      if ( !checkprotoprefix(a1, a2, (int)v14) )
      {
        v81 = *a3;
        *(_BYTE *)(a1 + 152) = 0;
        if ( v81 )
        {
          *(_DWORD *)(a1 + 156) = 1;
        }
        else
        {
          *(_DWORD *)(a1 + 156) = 2;
          *a3 = v12;
        }

        return v13;
      }

      v14 = *(unsigned __int8 **)(a1 + 184);
    }

    v16 = *v14;
    v17 = v16 == 13;
    if ( v16 != 13 )
    {
      v17 = v16 == 10;
    }

    if ( !v17 )
    {
      v32 = *(_DWORD *)(a1 + 160);
      *(_DWORD *)(a1 + 160) = v32 + 1;
      if ( v32 )
      {
        v33 = *(unsigned __int8 *)(a1 + 310);
        goto LABEL_x1F90;
      }

      v41 = *(_DWORD *)(*(_DWORD *)(a2 + 536) + 60);
      if ( v41 << 30 )
      {
        if ( _isoc99_sscanf(v14, " HTTP/%d.%d %d", &v99, a2 + 316, a1 + 200) == 3 )
        {
          v51 = *(_DWORD *)(a1 + 216);
          v52 = *(_DWORD *)(a2 + 316) + 10 * v99;
          *(_DWORD *)(a2 + 316) = v52;
          if ( v51 == 2 && v52 != 20 )
          {
            Curl_infof(a1, "Lying server, not serving HTTP/2\n");
            v52 = *(_DWORD *)(a2 + 316);
          }
        }
        else
        {
          v63 = _isoc99_sscanf(*(_DWORD *)(a1 + 184), " HTTP %3d", a1 + 200);
          *(_DWORD *)(a2 + 316) = 10;
          v52 = 10;
          if ( !v63 )
          {
            if ( !checkhttpprefix(a1, *(_DWORD *)(a1 + 184)) )
            {
              goto LABEL_x203A;
            }

            v52 = 10;
            *(_DWORD *)(a1 + 200) = 200;
            *(_DWORD *)(a2 + 316) = 10;
          }
        }
      }
      else
      {
        if ( (v41 & 0x40000) == 0 || _isoc99_sscanf(v14, " RTSP/%d.%d %3d", &v100, a2 + 320, a1 + 200) != 3 )
        {
LABEL_x203A:
          *(_BYTE *)(a1 + 152) = 0;
          return v13;
        }

        v61 = v100;
        v62 = *(_DWORD *)(a2 + 320);
        v52 = 11;
        *(_DWORD *)(a2 + 316) = 11;
        *(_DWORD *)(a2 + 320) = v62 + 10 * v61;
      }

      v53 = *(_DWORD *)(a1 + 200);
      v54 = *(_DWORD *)(a1 + 34424);
      *(_DWORD *)(a1 + 34556) = v52;
      *(_DWORD *)(a1 + 34548) = v53;
      if ( !v54 || v54 > v52 )
      {
        *(_DWORD *)(a1 + 34424) = v52;
      }

      if ( *(_BYTE *)(a1 + 768) && v53 >= 400 )
      {
        if ( v53 == 401 )
        {
          if ( !*(_BYTE *)(a2 + 497) )
          {
LABEL_x2314:
            if ( !*(_QWORD *)(a1 + 34456) || *(_DWORD *)(a1 + 632) != 1 || v53 != 416 )
            {
              v82 = *(const char **)(a1 + 184);
              if ( strncmp(v82, "HTTP", 4u) )
              {
                goto LABEL_x293C;
              }

              v83 = strchr(v82, 32);
              if ( !v83 || !v83[1] )
              {
                goto LABEL_x293C;
              }

              v84 = v83 + 1;
              v85 = strchr(v83 + 1, 13);
              if ( v85 )
              {
                v86 = 13;
                goto LABEL_x2910;
              }

              v85 = strchr(v84, 10);
              if ( v85 )
              {
                v86 = 10;

LABEL_x2910:
                *v85 = 0;
                Curl_failf(a1, "The requested URL returned error: %s", v84);
                *v85 = v86;
              }
              else
              {
LABEL_x293C:
                Curl_failf(a1, "The requested URL returned error: %d", v53);
              }

              return 22;
            }
          }
        }

        else if ( v53 != 407 || !*(_BYTE *)(a2 + 498) )
        {
          goto LABEL_x2314;
        }
      }

      if ( v52 == 10 )
      {
        Curl_infof(a1, "HTTP 1.0, assume close after body\n");
        v53 = *(_DWORD *)(a1 + 200);
        *(_BYTE *)(a2 + 493) = 1;
      }

      else if ( v52 == 20 || *(_DWORD *)(a1 + 216) == 1 && v53 == 101 )
      {
        **(_DWORD **)(a2 + 1136) = 2;
      }

      else if ( v52 > 10 && !*(_BYTE *)(a2 + 493) )
      {
        if ( *(_DWORD *)(a2 + 1136) )
        {
          v55 = Curl_pipeline_site_blacklisted(a1, a2);
          v53 = *(_DWORD *)(a1 + 200);
          if ( !v55 )
          {
            **(_DWORD **)(a2 + 1136) = 1;
          }
        }
      }

      if ( v53 == 204 || v53 == 304 )
      {
        if ( *(_DWORD *)(a1 + 624) )
        {
          *(_BYTE *)(a1 + 34564) = 1;
        }

        v33 = 1;
        *(_BYTE *)(a1 + 310) = 1;
        *(_QWORD *)(a1 + 80) = 0;
        *(_QWORD *)(a1 + 96) = 0;
      }
      else
      {
        v33 = *(unsigned __int8 *)(a1 + 310);
      }

      v14 = *(unsigned __int8 **)(a1 + 184);

LABEL_x1F90:
      if ( !v33 && !*(_BYTE *)(a1 + 807) )
      {
        if ( !Curl_raw_nequal("Content-Length:", v14, 15) )
        {
          v14 = *(unsigned __int8 **)(a1 + 184);
          goto LABEL_x1F9C;
        }

        v59 = strtoll((const char *)(*(_DWORD *)(a1 + 184) + 15), nullptr, 10);
        v60 = *(_QWORD *)(a1 + 736);
        if ( v60 && v60 < v59 )
        {
          Curl_failf(a1, "Maximum file size exceeded");
          return 63;
        }

        if ( v59 < 0 )
        {
          *(_BYTE *)(a2 + 493) = 1;
          Curl_infof(a1, "Negative content-length: %lld, closing after transfer\n", v59);
        }
        else
        {
          *(_QWORD *)(a1 + 80) = v59;
          *(_QWORD *)(a1 + 96) = v59;
          Curl_pgrsSetDownloadSize(a1, v59);
        }

        v36 = *(char **)(a1 + 184);

LABEL_x1FD8:
        if ( *(_BYTE *)(a1 + 772) )
        {
          v37 = 3;
        }
        else
        {
          v37 = 2;
        }

        *(_BYTE *)(a1 + 784);
        if ( *(_BYTE *)(a1 + 784) )
        {
          Curl_debug(a1, 1, v36, *(_DWORD *)(a1 + 168), a2);
          v36 = *(char **)(a1 + 184);
        }

        v22 = Curl_client_write(a2, v37, v36, *(_DWORD *)(a1 + 168));
        if ( v22 )
        {
          return v22;
        }

        v38 = *(_DWORD *)(a1 + 168);
        v39 = *(_DWORD *)(a1 + 128);
        *(_DWORD *)(a1 + 34568) += v38;
        v40 = *(_DWORD *)(a1 + 1428);
        *(_DWORD *)(a1 + 128) = v39 + v38;
        *(_DWORD *)(a1 + 168) = 0;
        *(_DWORD *)(a1 + 164) = v40;
        goto LABEL_x20B0;
      }

LABEL_x1F9C:
      if ( Curl_raw_nequal("Content-Type:", v14, 13) )
      {
        v34 = Curl_copy_header_value(*(_BYTE **)(a1 + 184));
        v35 = v34;
        if ( !v34 )
        {
          return 27;
        }

        if ( *v34 )
        {
          Curl_cfree(*(void **)(a1 + 34588));
          v36 = *(char **)(a1 + 184);
          *(_DWORD *)(a1 + 34588) = v35;
          goto LABEL_x1FD8;
        }

LABEL_x214C:
        Curl_cfree(v34);
        v36 = *(char **)(a1 + 184);
        goto LABEL_x1FD8;
      }

      v45 = Curl_raw_nequal("Server:", *(_DWORD *)(a1 + 184), 7);
      v46 = *(_DWORD *)(a2 + 316);
      if ( v45 )
      {
        if ( v46 <= 19 )
        {
          v56 = Curl_copy_header_value(*(_BYTE **)(a1 + 184));
          v57 = *(_DWORD **)(a2 + 1136);
          v58 = v56;
          if ( v57 )
          {
            if ( *v57 == 1 )
            {
              if ( Curl_pipeline_server_blacklisted(a1, v56) )
              {
                **(_DWORD **)(a2 + 1136) = -1;
              }
            }
          }

          Curl_cfree(v58);
          v36 = *(char **)(a1 + 184);
          goto LABEL_x1FD8;
        }

        goto LABEL_x20E2;
      }

      if ( v46 == 10 )
      {
        if ( *(_BYTE *)(a2 + 496) )
        {
          if ( Curl_compareheader(*(_DWORD *)(a1 + 184), "Proxy-Connection:", "keep-alive") )
          {
            *(_BYTE *)(a2 + 493) = 0;
            Curl_infof(a1, "HTTP/1.0 proxy connection set to keep alive!\n");
            v36 = *(char **)(a1 + 184);
            goto LABEL_x1FD8;
          }

          v46 = *(_DWORD *)(a2 + 316);
          goto LABEL_x2122;
        }
      }
      else
      {
LABEL_x2122:
        if ( v46 != 11 )
        {
          goto LABEL_x2128;
        }

        if ( !*(_BYTE *)(a2 + 496) )
        {
          goto LABEL_x212E;
        }

        if ( Curl_compareheader(*(_DWORD *)(a1 + 184), "Proxy-Connection:", "close") )
        {
          *(_BYTE *)(a2 + 493) = 1;
          Curl_infof(a1, "HTTP/1.1 proxy connection set close!\n");
          v36 = *(char **)(a1 + 184);
          goto LABEL_x1FD8;
        }

        v46 = *(_DWORD *)(a2 + 316);

LABEL_x2128:
        if ( v46 != 10 )
        {
LABEL_x212E:
          if ( Curl_compareheader(*(_DWORD *)(a1 + 184), "Connection:", "close") )
          {
            v36 = *(char **)(a1 + 184);
            *(_BYTE *)(a2 + 493) = 1;
            goto LABEL_x1FD8;
          }

          if ( Curl_raw_nequal("Transfer-Encoding:", *(_DWORD *)(a1 + 184), 18) )
          {
            for ( i = (_BYTE *)(*(_DWORD *)(a1 + 184) + 18); ; ++i )
            {
LABEL_x259A:
              v65 = (unsigned __int8)*i;
              if ( !*i )
              {
                goto LABEL_x25BC;
              }

LABEL_x25A4:
              if ( ((*_ctype_b_loc())[v65] & 0x2000) == 0 && v65 != 44 )
              {
                break;
              }
            }

            while ( 1 )
            {
LABEL_x25BC:
              if ( Curl_raw_nequal("chunked", i, 7) )
              {
                *(_BYTE *)(a1 + 328) = 1;
                i += 7;
                Curl_httpchunk_init(a2);
              }

              if ( *(_DWORD *)(a1 + 220) )
              {
                break;
              }

              if ( !Curl_raw_nequal("identity", i, 8) )
              {
                if ( Curl_raw_nequal("deflate", i, 7) )
                {
                  i += 7;
                  *(_DWORD *)(a1 + 220) = 1;
                  goto LABEL_x259A;
                }

                if ( Curl_raw_nequal("gzip", i, 4) )
                {
                  i += 4;
                  *(_DWORD *)(a1 + 220) = 2;
                  goto LABEL_x259A;
                }

                if ( Curl_raw_nequal("x-gzip", i, 6) )
                {
                  i += 6;
                  *(_DWORD *)(a1 + 220) = 2;
                  goto LABEL_x259A;
                }

                break;
              }

              i += 8;
              *(_DWORD *)(a1 + 220) = 0;
              v65 = (unsigned __int8)*i;
              if ( *i )
              {
                goto LABEL_x25A4;
              }
            }
          }

          else if ( Curl_raw_nequal("Content-Encoding:", *(_DWORD *)(a1 + 184), 17) && *(_DWORD *)(a1 + 860) )
          {
            v69 = *(_DWORD *)(a1 + 184);
            v70 = *(unsigned __int8 *)(v69 + 17);
            v71 = v69 + 17;
            if ( *(_BYTE *)(v69 + 17) )
            {
              v72 = _ctype_b_loc();
              do
              {
                if ( ((*v72)[v70] & 0x2000) == 0 )
                {
                  break;
                }

                v73 = *(unsigned __int8 *)++v71;
                v70 = v73;
              }
              while ( v73 );
            }

            if ( Curl_raw_nequal("identity", v71, 8) )
            {
              v36 = *(char **)(a1 + 184);
              *(_DWORD *)(a1 + 220) = 0;
              goto LABEL_x1FD8;
            }

            if ( Curl_raw_nequal("deflate", v71, 7) )
            {
              v36 = *(char **)(a1 + 184);
              *(_DWORD *)(a1 + 220) = 1;
              goto LABEL_x1FD8;
            }

            if ( Curl_raw_nequal("gzip", v71, 4) || Curl_raw_nequal("x-gzip", v71, 6) )
            {
              v36 = *(char **)(a1 + 184);
              *(_DWORD *)(a1 + 220) = 2;
              goto LABEL_x1FD8;
            }
          }

          else if ( Curl_raw_nequal("Content-Range:", *(_DWORD *)(a1 + 184), 14) )
          {
            v74 = *(const char **)(a1 + 184);
            v75 = *((unsigned __int8 *)v74 + 14);
            v76 = v74 + 14;
            v98 = v74;
            if ( v74[14] )
            {
              v77 = _ctype_b_loc();
              v36 = (char *)v98;
              v78 = *v77;
              while ( (v78[v75] & 0x800) == 0 )
              {
                if ( v75 == 42 )
                {
                  v75 = 84;
                  goto LABEL_x29E2;
                }

                v79 = *(unsigned __int8 *)++v76;
                v75 = v79;
                if ( !v79 )
                {
                  goto LABEL_x29E2;
                }
              }
            }
            else
            {
              v91 = _ctype_b_loc();
              v36 = (char *)v98;
              v78 = *v91;

LABEL_x29E2:
              if ( (*(const unsigned __int16 *)((char *)v78 + v75) & 0x800) == 0 )
              {
                *(_QWORD *)(a1 + 34456) = 0;
                goto LABEL_x1FD8;
              }
            }

            v80 = strtoll(v76, nullptr, 10);
            *(_QWORD *)(a1 + 192) = v80;
            if ( v80 == *(_QWORD *)(a1 + 34456) )
            {
              v36 = *(char **)(a1 + 184);
              *(_BYTE *)(a1 + 188) = 1;
              goto LABEL_x1FD8;
            }
          }
          else
          {
            if ( *(_DWORD *)(a1 + 1128) && Curl_raw_nequal("Set-Cookie:", *(_DWORD *)(a1 + 184), 11) )
            {
              Curl_share_lock(a1, 2, 2);
              s2 = *(char **)(a2 + 584);
              if ( !s2 )
              {
                s2 = *(char **)(a2 + 152);
              }

              Curl_cookie_add(
                a1,
                *(_DWORD *)(a1 + 1128),
                1,
                (const char *)(*(_DWORD *)(a1 + 184) + 11),
                s2,
                *(char **)(a1 + 34444));
              Curl_share_unlock(a1, 2);
              v36 = *(char **)(a1 + 184);
              goto LABEL_x1FD8;
            }

            if ( Curl_raw_nequal("Last-Modified:", *(_DWORD *)(a1 + 184), 14)
              && (*(_DWORD *)(a1 + 624) || *(_BYTE *)(a1 + 761)) )
            {
              v87 = time(nullptr);
              v88 = *(_DWORD *)(a1 + 184);
              v101 = v87;
              v89 = curl_getdate(v88 + 14, &v101);
              v90 = *(unsigned __int8 *)(a1 + 761);
              *(_DWORD *)(a1 + 284) = v89;
              if ( v90 )
              {
                *(_DWORD *)(a1 + 34560) = v89;
              }
            }

            else if ( Curl_raw_nequal("WWW-Authenticate:", *(_DWORD *)(a1 + 184), 17)
                   && (v66 = *(_DWORD *)(a1 + 200), v66 == 401)
                   || (v67 = Curl_raw_nequal("Proxy-authenticate:", *(_DWORD *)(a1 + 184), 19),
                       v66 = *(_DWORD *)(a1 + 200),
                       v67)
                   && v66 == 407 )
            {
              v93 = v66 == 407;
              v94 = (unsigned __int8 *)Curl_copy_header_value(*(_BYTE **)(a1 + 184));
              if ( !v94 )
              {
                return 27;
              }

              v95 = Curl_http_input_auth((int *)a2, v93, v94);
              Curl_cfree(v94);
              if ( v95 )
              {
                return v95;
              }
            }

            else if ( (unsigned int)(v66 - 300) > 99
                   || !Curl_raw_nequal("Location:", *(_DWORD *)(a1 + 184), 9)
                   || *(_DWORD *)(a1 + 312) )
            {
              v68 = *(_DWORD *)(*(_DWORD *)(a2 + 536) + 60);
              if ( (v68 & 0x40000) != 0 )
              {
                v22 = Curl_rtsp_parseheader(a2, *(_DWORD *)(a1 + 184), v68 << 13);
                if ( v22 )
                {
                  return v22;
                }
              }
            }
            else
            {
              v34 = Curl_copy_header_value(*(_BYTE **)(a1 + 184));
              if ( !v34 )
              {
                return 27;
              }

              if ( !*v34 )
              {
                goto LABEL_x214C;
              }

              v96 = *(unsigned __int8 *)(a1 + 769);
              *(_DWORD *)(a1 + 312) = v34;
              if ( v96 )
              {
                v97 = Curl_cstrdup(v34);
                *(_DWORD *)(a1 + 316) = v97;
                if ( !v97 )
                {
                  return 27;
                }

                v22 = http_perhapsrewind((int *)a2);
                if ( v22 )
                {
                  return v22;
                }
              }
            }
          }

LABEL_x20E2:
          v36 = *(char **)(a1 + 184);
          goto LABEL_x1FD8;
        }
      }

      if ( Curl_compareheader(*(_DWORD *)(a1 + 184), "Connection:", "keep-alive") )
      {
        *(_BYTE *)(a2 + 493) = 0;
        Curl_infof(a1, "HTTP/1.0 connection set to keep alive!\n");
        v36 = *(char **)(a1 + 184);
        goto LABEL_x1FD8;
      }

      goto LABEL_x212E;
    }

    if ( v16 == 13 )
    {
      *(_DWORD *)(a1 + 184) = v14 + 1;
      v16 = *++v14;
    }

    if ( v16 == 10 )
    {
      *(_DWORD *)(a1 + 184) = v14 + 1;
    }

    v18 = *(_DWORD *)(a1 + 200);
    if ( (unsigned int)(v18 - 100) <= 99 )
    {
      *(_BYTE *)(a1 + 152) = 1;
      *(_DWORD *)(a1 + 160) = 0;
      if ( v18 == 100 )
      {
        if ( *(_DWORD *)(a1 + 212) )
        {
          v50 = *(_DWORD *)(a1 + 304);
          *(_DWORD *)(a1 + 212) = 0;
          *(_DWORD *)(a1 + 304) = v50 | 2;
        }
      }

      else if ( v18 == 101 && *(_DWORD *)(a1 + 216) == 1 )
      {
        Curl_infof(a1, "Received 101\n");
        v13 = 1;
        *(_DWORD *)(a1 + 216) = 2;
        return v13;
      }

LABEL_x1E98:
      if ( !*(_BYTE *)(a2 + 493) )
      {
        goto LABEL_x1EB6;
      }

      v18 = *(_DWORD *)(a1 + 200);
      goto LABEL_x1EA2;
    }

    v42 = *(_QWORD *)(a1 + 80);
    *(_BYTE *)(a1 + 152) = 0;
    v43 = HIDWORD(v42) == -1;
    if ( HIDWORD(v42) == -1 )
    {
      v43 = (_DWORD)v42 == -1;
    }

    if ( !v43 || *(_BYTE *)(a1 + 328) )
    {
      goto LABEL_x1E98;
    }

    if ( !*(_BYTE *)(a2 + 493) )
    {
      if ( *(_DWORD *)(a2 + 316) != 11
        || (*(_DWORD *)(*(_DWORD *)(a2 + 536) + 60) & 0x40000) != 0
        || *(_DWORD *)(a1 + 632) == 5 )
      {
        goto LABEL_x1EB6;
      }

      Curl_infof(a1, "no chunk, no close, no size. Assume close to signal end\n", (_DWORD)v42);
      v18 = *(_DWORD *)(a1 + 200);
      *(_BYTE *)(a2 + 493) = 1;
    }

LABEL_x1EA2:
    if ( v18 == 401 )
    {
      if ( *(_DWORD *)(a2 + 628) != 2 )
      {
        goto LABEL_x1EB6;
      }

LABEL_x238C:
      Curl_infof(a1, "Connection closure while negotiating auth (HTTP 1.0?)\n");
      *(_BYTE *)(a1 + 34368) = 1;
      goto LABEL_x1EB6;
    }

    if ( v18 == 407 && *(_DWORD *)(a2 + 652) == 2 )
    {
      goto LABEL_x238C;
    }

LABEL_x1EB6:
    if ( http_should_fail((_BYTE *)a2) )
    {
      v13 = 22;
      Curl_failf(a1, "The requested URL returned error: %d", *(_DWORD *)(a1 + 200));
      return v13;
    }

    v19 = *(void **)(a1 + 1428);
    v20 = *(_DWORD *)(a1 + 184) - (_DWORD)v19;
    if ( *(_BYTE *)(a1 + 772) )
    {
      v21 = 3;
    }
    else
    {
      v21 = 2;
    }

    v22 = Curl_client_write(a2, v21, v19, *(_DWORD *)(a1 + 184) - (_DWORD)v19);
    if ( v22 )
    {
      return v22;
    }

    v23 = *(_DWORD *)(a1 + 34568);
    v24 = (unsigned __int8)*a4;
    v25 = *(_DWORD *)(a1 + 128) + v20;
    v26 = *(_DWORD *)(a1 + 200) - 100;
    *(_DWORD *)(a1 + 128) = v25;
    v27 = v23 + v20;
    if ( v26 > 99 )
    {
      v25 = 0;
    }

    *(_DWORD *)(a1 + 132) = v25;
    *(_DWORD *)(a1 + 34568) = v27;
    if ( v24 )
    {
      goto LABEL_x1F18;
    }

    v22 = Curl_http_auth_act((unsigned __int8 *)a2);
    if ( v22 )
    {
      return v22;
    }

    if ( *(int *)(a1 + 200) < 300 || *(_BYTE *)(a2 + 507) || *(_BYTE *)(a2 + 493) )
    {
      if ( !*(_BYTE *)(a2 + 508) )
      {
        goto LABEL_x1F18;
      }
    }

    else if ( !*(_BYTE *)(a2 + 508) )
    {
      if ( (unsigned int)(*(_DWORD *)(a1 + 632) - 2) > 2 )
      {
        goto LABEL_x1F18;
      }

      if ( *(_BYTE *)(a1 + 308) )
      {
        goto LABEL_x1F18;
      }

      Curl_infof(a1, "HTTP error before end of send, stop sending\n");
      v47 = *(_DWORD *)(a1 + 304);
      v48 = *(unsigned __int8 *)(a1 + 34428);
      *(_BYTE *)(a2 + 493) = 1;
      *(_BYTE *)(a1 + 308) = 1;
      *(_DWORD *)(a1 + 304) = v47 & 0xFFFFFFFD;
      v49 = *(unsigned __int8 *)(a2 + 508);
      if ( v48 )
      {
        *(_DWORD *)(a1 + 212) = 3;
      }

      if ( !v49 )
      {
        goto LABEL_x1F18;
      }
    }

    Curl_infof(a1, "Keep sending data to get tossed away!\n");
    *(_DWORD *)(a1 + 304) |= 2u;

LABEL_x1F18:
    if ( !*(_BYTE *)(a1 + 152) )
    {
      if ( *(_BYTE *)(a1 + 775) )
      {
        v28 = *(_QWORD *)(a1 + 80);
        *a4 = 1;
        goto LABEL_x1F36;
      }

      if ( (*(_DWORD *)(*(_DWORD *)(a2 + 536) + 60) & 0x40000) != 0
        && *(_DWORD *)(a1 + 1036) == 2
        && (v28 = *(_QWORD *)(a1 + 80), *(int *)(a1 + 84) < 0) )
      {
        *a4 = 1;

LABEL_x1F36:
        v29 = HIDWORD(v28) == -1;
        if ( HIDWORD(v28) == -1 )
        {
          v29 = (_DWORD)v28 == -1;
        }

        if ( !v29 )
        {
          Curl_pgrsSetDownloadSize(a1, v28);
          v30 = *(_QWORD *)(a1 + 80);
          *(_QWORD *)(a1 + 96) = v30;
          goto LABEL_x1F52;
        }
      }
      else
      {
        if ( !*(_BYTE *)(a1 + 328) )
        {
          v28 = *(_QWORD *)(a1 + 80);
          goto LABEL_x1F36;
        }

        *(_QWORD *)(a1 + 80) = -1;
        *(_QWORD *)(a1 + 96) = -1;
      }

      v30 = *(_QWORD *)(a1 + 96);

LABEL_x1F52:
      if ( v30 )
      {
        if ( *a4 )
        {
          goto LABEL_x2226;
        }

        v13 = *(unsigned __int8 *)(a1 + 784);
        if ( !*(_BYTE *)(a1 + 784) )
        {
          return v13;
        }
      }
      else
      {
        *a4 = 1;

LABEL_x2226:
        v13 = *(unsigned __int8 *)(a1 + 784);
        *(_DWORD *)(a1 + 304) &= ~1u;
        if ( !v13 )
        {
          return v13;
        }
      }

      v13 = 0;
      Curl_debug(a1, 1, *(_DWORD *)(a1 + 176), v20, a2);
      return v13;
    }

    v44 = *(_DWORD *)(a1 + 1428);
    *(_DWORD *)(a1 + 168) = 0;
    *(_DWORD *)(a1 + 164) = v44;

LABEL_x20B0:
    if ( !*a4 )
    {
      v5 = *(_BYTE **)(a1 + 172);
      if ( *v5 )
      {
        continue;
      }
    }

    return v13;
  }

  v13 = header_append(a1, v9, v10);
  if ( !v13 && !*(_DWORD *)(a1 + 160) && *(_DWORD *)(a1 + 168) > 5u && !checkprotoprefix(a1, a2, *(_DWORD *)(a1 + 1428)) )
  {
    *(_BYTE *)(a1 + 152) = 0;
    *(_DWORD *)(a1 + 156) = 2;
  }

  return v13;
}
