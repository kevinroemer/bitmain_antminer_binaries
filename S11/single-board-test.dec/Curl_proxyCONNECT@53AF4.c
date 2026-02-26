int __fastcall Curl_proxyCONNECT(int a1, int a2, const char *a3, int a4, char a5)
{
  int v5; // r12
  int v6; // r4
  int v8; // r11
  int v9; // r0
  void **v10; // r4
  char *v11; // r0
  char *v12; // r5
  int v13; // r2
  const char *v14; // r8
  const char *v15; // r1
  const char *v16; // r3
  char *v17; // r5
  char *v18; // r6
  const char *v19; // r2
  const char *v20; // r7
  int v21; // r3
  int v22; // r3
  size_t v24; // r4
  unsigned __int8 *v25; // r5
  unsigned __int8 *v26; // r7
  int v27; // r9
  unsigned int v28; // r6
  int v29; // r8
  int v31; // r0
  int v32; // r3
  int v33; // r0
  int v34; // r0
  signed int v35; // r2
  unsigned int v36; // r6
  int v37; // r3
  int v38; // r4
  int v39; // r2
  signed int v40; // r9
  int v41; // t1
  int v42; // r1
  int v43; // r8
  size_t v44; // r3
  int v45; // r3
  bool v46; // zf
  unsigned __int8 v47; // r6
  unsigned __int8 *v48; // r4
  _BOOL4 v49; // r0
  int v50; // r1
  _BOOL4 v51; // r8
  unsigned __int8 *v52; // r5
  void *v53; // r0
  size_t v54; // r2
  int v55; // r4
  int v56; // [sp+14h] [bp-50h]
  int v57; // [sp+14h] [bp-50h]
  int v58; // [sp+14h] [bp-50h]
  int v59; // [sp+14h] [bp-50h]
  int v60; // [sp+18h] [bp-4Ch]
  __int64 v61; // [sp+20h] [bp-44h]
  int v62; // [sp+28h] [bp-3Ch]
  int v63; // [sp+2Ch] [bp-38h]
  int v67; // [sp+40h] [bp-24h]
  int v68; // [sp+44h] [bp-20h]
  unsigned int v69; // [sp+48h] [bp-1Ch]
  int v70; // [sp+4Ch] [bp-18h]
  int v71; // [sp+54h] [bp-10h] BYREF
  size_t n; // [sp+58h] [bp-Ch] BYREF
  int v73; // [sp+5Ch] [bp-8h] BYREF

  v6 = *(_DWORD *)(a1 + 4 * (a2 + 282));
  v8 = *(_DWORD *)a1;
  v62 = a2 + 282;
  v9 = *(_DWORD *)(a1 + 4 * (a2 + 84) + 4);
  v67 = a2 + 84;
  if ( v6 == 2 )
  {
    v5 = 0;
  }

  v60 = v9;
  v71 = 0;
  if ( v6 == 2 )
  {
    return v5;
  }

  v68 = 0;
  v61 = 0;
  *(_BYTE *)(a1 + 514) = 0;
  while ( 2 )
  {
    if ( !v6 )
    {
      Curl_infof(v8, "Establish HTTP proxy tunnel to %s:%hu\n", a3, a4);
      Curl_cfree(*(void **)(v8 + 316));
      *(_DWORD *)(v8 + 316) = 0;
      v10 = (void **)Curl_add_buffer_init();
      if ( !v10 )
      {
        return 27;
      }

      v11 = curl_maprintf("%s:%hu", a3, a4);
      v12 = v11;
      if ( !v11 )
      {
        goto LABEL_x41FC;
      }

      v56 = Curl_http_output_auth(a1, (int)"CONNECT", (int)v11, 1);
      Curl_cfree(v12);
      if ( v56 )
      {
        Curl_add_buffer_free(v10);
        return v56;
      }

      v13 = *(unsigned __int8 *)(a1 + 499);
      if ( *(_DWORD *)(a1 + 312) == 1 )
      {
        v14 = "1.0";
      }
      else
      {
        v14 = "1.1";
      }

      *(_BYTE *)(a1 + 499);
      if ( *(_BYTE *)(a1 + 499) )
      {
        v15 = "[";
        v16 = "]";
      }
      else
      {
        v15 = &ptr;
        v16 = &ptr;
      }

      v17 = curl_maprintf("%s%s%s:%hu", v15, a3, v16, a4);
      if ( !v17 )
      {
LABEL_x41FC:
        Curl_add_buffer_free(v10);
        return 27;
      }

      v18 = (char *)&ptr;
      if ( !Curl_checkProxyheaders((int *)a1, "Host:") )
      {
        v18 = curl_maprintf("Host: %s\r\n", v17);
        if ( !v18 )
        {
          Curl_cfree(v17);
          Curl_add_buffer_free(v10);
          return 27;
        }
      }

      if ( Curl_checkProxyheaders((int *)a1, "User-Agent:") || !*(_DWORD *)(v8 + 936) )
      {
        v19 = &ptr;
      }
      else
      {
        v19 = *(const char **)(a1 + 560);
      }

      v20 = *(const char **)(a1 + 556);
      if ( !v20 )
      {
        v20 = &ptr;
      }

      v21 = Curl_add_bufferf(v10, (int)"CONNECT %s HTTP/%s\r\n%s%s%s", v17, v14, v18, v20, v19);
      if ( *v18 )
      {
        v59 = v21;
        Curl_cfree(v18);
        v21 = v59;
      }

      v57 = v21;
      Curl_cfree(v17);
      v22 = v57;
      if ( v57
        || (v22 = Curl_add_custom_headers((int *)a1, 1, v10)) != 0
        || (v22 = Curl_add_bufferf(v10, (int)&word_13C1D4)) != 0
        || (v22 = Curl_add_buffer_send((const void **)v10, (_DWORD *)a1, (_DWORD *)(v8 + 34572), 0, a2)) != 0 )
      {
        v58 = v22;
        Curl_failf(v8, "Failed sending CONNECT to proxy");
        Curl_add_buffer_free(nullptr);
        return v58;
      }

      Curl_add_buffer_free(nullptr);
      *(_DWORD *)(a1 + 4 * v62) = 1;
    }

    if ( Curl_timeleft((_DWORD *)v8, nullptr, 1) <= 0 )
    {
LABEL_x4002:
      Curl_failf(v8, "Proxy CONNECT aborted due to timeout");
      return 56;
    }

    if ( !a5 && !Curl_socket_check(v60, -1, -1, 0) )
    {
      return 0;
    }

    v24 = 0;
    v25 = (unsigned __int8 *)(v8 + 1436);
    v26 = (unsigned __int8 *)(v8 + 1436);
    v27 = 0;
    v28 = 0;
    v63 = 0;
    v29 = 1;
    while ( v29 && ((unsigned __int8)v27 ^ 1) & 1 )
    {
      v31 = Curl_timeleft((_DWORD *)v8, nullptr, 1);
      if ( v31 <= 0 )
      {
        goto LABEL_x4002;
      }

      if ( v31 >= 1000 )
      {
        v32 = 1000;
      }
      else
      {
        v32 = v31;
      }

      v33 = Curl_socket_check(v60, -1, -1, v32);
      if ( v33 == -1 )
      {
        Curl_failf(v8, "Proxy CONNECT aborted due to select/poll error", 0);
        v27 = 1;
        goto LABEL_x3CD0;
      }

      if ( !v33 )
      {
LABEL_x3CCC:
        v27 = 0;
        goto LABEL_x3CD0;
      }

      v34 = Curl_read(a1, v60, v26, 16384 - v28, &n);
      if ( v34 == 81 )
      {
        v27 = 0;
      }
      else
      {
        if ( v34 )
        {
          v29 = 0;
          v27 = 0;
        }
        else
        {
          v35 = n;
          if ( (int)n <= 0 )
          {
            if ( *(_DWORD *)(v8 + 376) && *(_DWORD *)(v8 + 34360) )
            {
              v29 = 0;
              *(_BYTE *)(a1 + 514) = 1;
              v27 = 0;
              Curl_infof(v8, "Proxy CONNECT connection closed\n");
            }
            else
            {
              Curl_failf(v8, "Proxy CONNECT aborted");
              v29 = 0;
              v27 = 1;
            }
          }
          else
          {
            v36 = v28 + n;
            if ( v29 <= 1 )
            {
              v40 = 0;
              v69 = v36;
              v70 = v29;
              while ( 1 )
              {
                while ( 1 )
                {
                  v41 = *v26++;
                  ++v24;
                  if ( v41 == 10 )
                  {
                    break;
                  }

                  if ( v35 <= ++v40 )
                  {
                    goto LABEL_x3F96;
                  }
                }

                if ( *(_BYTE *)(v8 + 784) )
                {
                  Curl_debug(v8, 1u, v25, v24, a1);
                }

                if ( *(_BYTE *)(v8 + 772) )
                {
                  v42 = 3;
                }
                else
                {
                  v42 = 2;
                }

                v43 = Curl_client_write((int *)a1, v42, (char *)v25, v24);
                v44 = *(_DWORD *)(v8 + 34568) + v24;
                *(_DWORD *)(v8 + 128) += v24;
                *(_DWORD *)(v8 + 34568) = v44;
                if ( v43 )
                {
                  return v43;
                }

                v45 = *v25;
                v46 = v45 == 13;
                if ( v45 != 13 )
                {
                  v46 = v45 == 10;
                }

                if ( v46 )
                {
                  break;
                }

                v47 = v25[v24];
                v25[v24] = 0;
                v48 = &v25[v24];
                v49 = Curl_raw_nequal("WWW-Authenticate:", v25, 17);
                if ( v49 && (v50 = *(_DWORD *)(v8 + 200), v50 == 401)
                  || Curl_raw_nequal("Proxy-authenticate:", v25, 19) && (v50 = *(_DWORD *)(v8 + 200), v50 == 407) )
                {
                  v51 = v50 == 407;
                  v52 = (unsigned __int8 *)Curl_copy_header_value(v25);
                  if ( !v52 )
                  {
                    return 27;
                  }

                  v43 = Curl_http_input_auth((int *)a1, v51, v52);
                  Curl_cfree(v52);
                  if ( v43 )
                  {
                    return v43;
                  }
                }

                else if ( Curl_raw_nequal("Content-Length:", v25, 15) )
                {
                  v61 = strtoll((const char *)v25 + 15, nullptr, 10);
                }

                else if ( Curl_compareheader((int)v25, "Connection:", "close") )
                {
                  v63 = 1;
                }

                else if ( Curl_compareheader((int)v25, "Transfer-Encoding:", "chunked") )
                {
                  Curl_infof(v8, "CONNECT responded chunked\n");
                  Curl_httpchunk_init((_DWORD *)a1);
                  v68 = 1;
                }

                else if ( Curl_compareheader((int)v25, "Proxy-Connection:", "close") )
                {
                  v63 = 1;
                }

                else if ( _isoc99_sscanf(v25, "HTTP/1.%d %d", &v71, v8 + 200) == 2 )
                {
                  *(_DWORD *)(v8 + 34552) = *(_DWORD *)(v8 + 200);
                }

                *v48 = v47;
                ++v40;
                v35 = n;
                v25 = v26;
                v24 = 0;
                if ( (int)n <= v40 )
                {
LABEL_x3F96:
                  v28 = v69;
                  v29 = v70;
                  goto LABEL_x3CCC;
                }
              }

              if ( *(_DWORD *)(v8 + 200) != 407 || *(_BYTE *)(v8 + 34368) )
              {
                if ( *(_DWORD *)(v8 + 34552) == 200 )
                {
                  v29 = 0;
                  if ( ~v40 + n )
                  {
                    Curl_failf(
                      v8,
                      "Proxy CONNECT followed by %zd bytes of opaque data. Data ignored (known bug #39)",
                      ~v40 + n);
                  }
                }
                else
                {
                  v29 = 0;
                }
              }

              else if ( v61 )
              {
                Curl_infof(v8, "Ignore %lld bytes of response-body\n", v61);
                v61 -= (int)(n - v40);
                if ( v61 >= 1 )
                {
                  v29 = 2;
                }
                else
                {
                  v29 = 0;
                }
              }
              else
              {
                v29 = v68;
                if ( v68 )
                {
                  v54 = n;
                  *(_BYTE *)(v8 + 309) = 1;
                  Curl_infof(v8, "%zd bytes of chunk left\n", v54 - v40);
                  if ( v25[1] == 10 )
                  {
                    ++v25;
                    ++v40;
                  }

                  if ( Curl_httpchunk_read((int *)a1, (char *)v25 + 1, n - v40, (int *)&n) == -1 )
                  {
                    v29 = 0;
                    Curl_infof(v8, "chunk reading DONE\n");
                  }
                  else
                  {
                    Curl_infof(v8, "Read %zd bytes of chunk, continue\n", n);
                    v29 = 2;
                  }

                  v61 = 0;
                }
              }

              v28 = 0;
              v27 = 0;
              *(_DWORD *)(a1 + 4 * v62) = 2;
              v26 = (unsigned __int8 *)(v8 + 1436);
            }
            else
            {
              if ( !v61 )
              {
                v73 = 0;
                if ( Curl_httpchunk_read((int *)a1, (char *)(v8 + 1436), n, &v73) == -1 )
                {
                  v29 = 0;
                  Curl_infof(v8, "chunk reading DONE\n");
                  *(_DWORD *)(a1 + 4 * v62) = 2;
                }
                else
                {
                  Curl_infof(v8, "Read %zd bytes of chunk, continue\n", v73);
                }

LABEL_x3D70:
                v28 = 0;
                v26 = (unsigned __int8 *)(v8 + 1436);
                v27 = 0;
                if ( Curl_pgrsUpdate((int *)a1) )
                {
                  return 42;
                }

                goto LABEL_x3CDA;
              }

              v61 -= (int)n;
              if ( v61 >= 1 )
              {
                goto LABEL_x3D70;
              }

              v29 = 0;
              v26 = (unsigned __int8 *)(v8 + 1436);
              v28 = 0;
              v27 = 0;
            }
          }
        }

LABEL_x3CD0:
        if ( Curl_pgrsUpdate((int *)a1) )
        {
          return 42;
        }

LABEL_x3CDA:
        if ( v28 >= 16384 )
        {
          break;
        }
      }
    }

    if ( v27 )
    {
      return 56;
    }

    if ( *(_DWORD *)(v8 + 34552) == 200 )
    {
      goto LABEL_x3E04;
    }

    v37 = Curl_http_auth_act((unsigned __int8 *)a1);
    if ( v37 )
    {
      return v37;
    }

    if ( *(_BYTE *)(a1 + 493) )
    {
      break;
    }

LABEL_x3E04:
    if ( !v63 )
    {
      if ( !*(_DWORD *)(v8 + 316) )
      {
        goto LABEL_x3E40;
      }

      v6 = *(_DWORD *)(a1 + 4 * v62);
      if ( v6 == 2 )
      {
        *(_DWORD *)(a1 + 4 * v62) = 0;
        Curl_infof(v8, "TUNNEL_STATE switched to: %d\n", 0);
        if ( !*(_DWORD *)(v8 + 316) )
        {
          goto LABEL_x3E40;
        }

        v6 = *(_DWORD *)(a1 + 4 * v62);
      }

      continue;
    }

    break;
  }

  if ( !*(_DWORD *)(v8 + 316) )
  {
LABEL_x3E40:
    if ( *(_DWORD *)(v8 + 200) != 200 )
    {
      goto LABEL_x3E4A;
    }

LABEL_x4182:
    v53 = *(void **)(a1 + 556);
    *(_DWORD *)(a1 + 4 * v62) = 2;
    Curl_cfree(v53);
    *(_DWORD *)(a1 + 556) = 0;
    *(_BYTE *)(v8 + 34364) = 1;
    Curl_infof(v8, "Proxy replied OK to CONNECT request\n");
    *(_BYTE *)(v8 + 309) = 0;
    v5 = 0;
    *(_BYTE *)(a1 + 508) = 0;
    return v5;
  }

  v55 = a1 + 4 * v67;
  Curl_closesocket(a1, *(_DWORD *)(v55 + 4));
  *(_DWORD *)(v55 + 4) = -1;
  if ( *(_DWORD *)(v8 + 200) == 200 )
  {
    goto LABEL_x4182;
  }

  if ( *(_DWORD *)(v8 + 316) )
  {
    *(_BYTE *)(a1 + 514) = 1;
    Curl_infof(v8, "Connect me again please\n");
  }
  else
  {
LABEL_x3E4A:
    v38 = a1 + 4 * v67;
    Curl_cfree(nullptr);
    *(_DWORD *)(v8 + 316) = 0;
    *(_BYTE *)(a1 + 493) = 1;
    Curl_closesocket(a1, *(_DWORD *)(v38 + 4));
    *(_DWORD *)(v38 + 4) = -1;
  }

  v37 = 0;
  v39 = *(unsigned __int8 *)(a1 + 514);
  *(_DWORD *)(a1 + 4 * v62) = 0;
  if ( v39 )
  {
    return v37;
  }

  Curl_failf(v8, "Received HTTP code %d from proxy after CONNECT", *(_DWORD *)(v8 + 200));
  return 56;
}
