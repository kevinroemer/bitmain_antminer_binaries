int __fastcall rtsp_do(int *a1, _BYTE *a2)
{
  int v3; // r10
  int v4; // r6
  int v5; // r8
  int v6; // r0
  int v7; // r7
  int v8; // r11
  const char *v10; // r5
  char *v11; // r9
  _BOOL4 v12; // r11
  void *v13; // r0
  int v14; // r3
  int v15; // r0
  const char *v16; // r3
  const char *v17; // r1
  const char *v18; // r1
  void **v19; // r0
  const char *v20; // r3
  const char *v21; // r5
  const char *v22; // r2
  const char *v23; // r5
  const char *v24; // r5
  const char *v25; // r5
  const char *v26; // r5
  const char *v27; // r5
  int v28; // r2
  int v29; // r3
  __int64 v30; // r2
  __int64 v31; // r0
  _BOOL4 v32; // r5
  __int64 v33; // r0
  bool v34; // zf
  const char *v35; // r0
  __int64 v36; // r2
  const char *n; // [sp+20h] [bp-3Ch]
  __int64 na; // [sp+20h] [bp-3Ch]
  __int64 v39; // [sp+28h] [bp-34h]
  const char *v40; // [sp+34h] [bp-28h]
  char *v41; // [sp+38h] [bp-24h]
  const char *v42; // [sp+38h] [bp-24h]
  const char *v43; // [sp+3Ch] [bp-20h]
  const char *v44; // [sp+40h] [bp-1Ch]
  const char *v45; // [sp+40h] [bp-1Ch]
  char *v46; // [sp+44h] [bp-18h]
  const char *v47; // [sp+44h] [bp-18h]
  char *v48; // [sp+48h] [bp-14h]
  const char *v49; // [sp+48h] [bp-14h]
  const char *v50; // [sp+4Ch] [bp-10h]
  const char *v51; // [sp+4Ch] [bp-10h]
  const char *v52; // [sp+50h] [bp-Ch]
  void **v53; // [sp+54h] [bp-8h]

  v3 = *a1;
  v4 = *(_DWORD *)(*a1 + 1036);
  v5 = *a1 + 34304;
  v6 = *(_DWORD *)(*a1 + 34464);
  v7 = *(_DWORD *)(v3 + 332);
  *a2 = 1;
  *(_DWORD *)(v7 + 96) = v6;
  *(_DWORD *)(v7 + 100) = 0;
  *(_BYTE *)(v3 + 775) = 1;
  switch ( v4 )
  {
    case 1:
      v40 = "OPTIONS";
      goto LABEL_x31E6;

    case 2:
      *(_BYTE *)(v3 + 775) = 0;
      v40 = "DESCRIBE";
      goto LABEL_x31E6;

    case 3:
      v40 = "ANNOUNCE";
      goto LABEL_x31E6;

    case 4:
      v40 = "SETUP";
      goto LABEL_x31E6;

    case 5:
      v40 = "PLAY";
      goto LABEL_x31E6;

    case 6:
      v40 = "PAUSE";
      goto LABEL_x31E6;

    case 7:
      v40 = "TEARDOWN";
      goto LABEL_x31E6;

    case 8:
      *(_BYTE *)(v3 + 775) = 0;
      v40 = "GET_PARAMETER";
      goto LABEL_x31E6;

    case 9:
      v40 = "SET_PARAMETER";
      goto LABEL_x31E6;

    case 10:
      v40 = "RECORD";

LABEL_x31E6:
      n = *(const char **)(v3 + 972);
      if ( !n && (v4 & 0xFFFFFFF8) != 0 )
      {
        v8 = 43;
        Curl_failf(v3, "Refusing to issue an RTSP request [%s] without a session ID.", v40);
        return v8;
      }

      v10 = *(const char **)(v3 + 976);
      if ( !v10 )
      {
        v10 = (const char *)&word_136778;
      }

      v11 = (char *)Curl_checkheaders((int)a1, "Transport:");
      if ( v11 )
      {
        v12 = 0;
      }
      else
      {
        v12 = v4 == 4;
      }

      if ( v12 )
      {
        if ( !*(_DWORD *)(v3 + 980) )
        {
          Curl_failf(v3, "Refusing to issue an RTSP SETUP without a Transport: header.");
          return 43;
        }

        Curl_cfree((void *)a1[147]);
        a1[147] = 0;
        v11 = curl_maprintf("Transport: %s\r\n", *(const char **)(v3 + 980));
        a1[147] = (int)v11;
        if ( !v11 )
        {
          return 27;
        }

        v41 = nullptr;
        v43 = nullptr;
      }

      else if ( v4 == 2 )
      {
        v15 = Curl_checkheaders((int)a1, "Accept:");
        v16 = "Accept: application/sdp\r\n";
        if ( v15 )
        {
          v16 = nullptr;
        }

        v43 = v16;
        if ( Curl_checkheaders((int)a1, "Accept-Encoding:") )
        {
          v41 = nullptr;
        }

        else if ( *(_DWORD *)(v3 + 860) )
        {
          Curl_cfree((void *)a1[141]);
          v17 = *(const char **)(v3 + 860);
          a1[141] = 0;
          v41 = curl_maprintf("Accept-Encoding: %s\r\n", v17);
          a1[141] = (int)v41;
          if ( !v41 )
          {
            return 27;
          }
        }
        else
        {
          v41 = nullptr;
        }
      }
      else
      {
        v41 = nullptr;
        v43 = nullptr;
      }

      if ( Curl_checkheaders((int)a1, "User-Agent:") && (v13 = (void *)a1[140]) != nullptr )
      {
        Curl_cfree(v13);
        a1[140] = 0;
        v44 = nullptr;
      }

      else if ( Curl_checkheaders((int)a1, "User-Agent:") )
      {
        v44 = nullptr;
      }

      else if ( *(_DWORD *)(v3 + 936) )
      {
        v44 = (const char *)a1[140];
      }
      else
      {
        v44 = nullptr;
      }

      v8 = Curl_http_output_auth((int)a1, (int)v40, (int)v10, 0);
      if ( v8 )
      {
        return v8;
      }

      v50 = (const char *)a1[139];
      v52 = (const char *)a1[142];
      Curl_cfree((void *)a1[144]);
      v14 = *(_DWORD *)(v3 + 1112);
      a1[144] = 0;
      if ( v14 && !Curl_checkheaders((int)a1, "Referer:") )
      {
        v46 = curl_maprintf("Referer: %s\r\n", *(const char **)(v3 + 1112));
        a1[144] = (int)v46;
      }
      else
      {
        v46 = nullptr;
        a1[144] = 0;
      }

      if ( *(_BYTE *)(v5 + 145) && v4 << 28 && !Curl_checkheaders((int)a1, (char *)"Range:") && *(_DWORD *)(v5 + 148) )
      {
        Curl_cfree((void *)a1[143]);
        v18 = *(const char **)(v5 + 148);
        a1[143] = 0;
        v48 = curl_maprintf("Range: %s\r\n", v18);
        a1[143] = (int)v48;
      }
      else
      {
        v48 = nullptr;
      }

      if ( Curl_checkheaders((int)a1, "CSeq:") )
      {
        Curl_failf(v3, "CSeq cannot be set as a custom header.");
        return 85;
      }

      if ( Curl_checkheaders((int)a1, "Session:") )
      {
        Curl_failf(v3, "Session ID cannot be set as a custom header.");
        return 43;
      }

      v19 = (void **)Curl_add_buffer_init();
      v53 = v19;
      if ( !v19 )
      {
        return 27;
      }

      v8 = Curl_add_bufferf(v19, (int)"%s %s RTSP/1.0\r\nCSeq: %ld\r\n", v40, v10, *(_DWORD *)(v7 + 96));
      if ( !v8 && (!n || (v8 = Curl_add_bufferf(v53, (int)"Session: %s\r\n", n)) == 0) )
      {
        v20 = &ptr;
        v21 = v41;
        v22 = v11 ? v11 : &ptr;
        if ( !v41 )
        {
          v21 = &ptr;
        }

        v42 = v21;
        v23 = v48;
        if ( !v48 )
        {
          v23 = &ptr;
        }

        v49 = v23;
        v24 = v46;
        if ( !v46 )
        {
          v24 = &ptr;
        }

        v47 = v24;
        v25 = v44;
        if ( !v44 )
        {
          v25 = &ptr;
        }

        v45 = v25;
        v26 = v50;
        if ( !v50 )
        {
          v26 = &ptr;
        }

        v51 = v26;
        v27 = v52;
        if ( !v52 )
        {
          v27 = &ptr;
        }

        if ( v43 )
        {
          v20 = v43;
        }

        v8 = Curl_add_bufferf(v53, (int)"%s%s%s%s%s%s%s%s", v22, v20, v42, v49, v47, v45, v51, v27);
        Curl_cfree((void *)a1[142]);
        a1[142] = 0;
        if ( !v8 && (v4 != 2 && v4 != 4 || (v8 = Curl_add_timecondition(v3, v53)) == 0) )
        {
          v8 = Curl_add_custom_headers(a1, 0, v53);
          if ( !v8 )
          {
            if ( v4 != 9 && v4 != 3 && v4 != 8 )
            {
              *(_BYTE *)(v3 + 331) = 1;
              v8 = Curl_add_buffer(v53, &word_13C1D4, 2);
              if ( v8 )
              {
                return v8;
              }

              v39 = 0;
              goto LABEL_x363E;
            }

            if ( *(_BYTE *)(v3 + 777) )
            {
              v31 = *(_QWORD *)(v5 + 176);
              *(_DWORD *)(v3 + 632) = 4;
              v39 = v31;
              na = 0;
            }
            else
            {
              v33 = *(_QWORD *)(v5 + 176);
              v34 = HIDWORD(v33) == -1;
              if ( HIDWORD(v33) == -1 )
              {
                v34 = (_DWORD)v33 == -1;
              }

              na = *(_QWORD *)(v5 + 176);
              if ( v34 )
              {
                v35 = *(const char **)(v3 + 396);
                if ( v35 )
                {
                  na = strlen(v35);
                }
                else
                {
                  na = 0;
                }
              }

              v39 = 0;
              *(_DWORD *)(v3 + 632) = 2;
            }

            v32 = ((((unsigned __int64)-na >> 32) & 2147483648) != 0LL) != __OFSUB__(0, HIDWORD(na), (_DWORD)na == 0);
            if ( v32 || v39 > 0 )
            {
              if ( !Curl_checkheaders((int)a1, "Content-Length:") )
              {
                v36 = *(_BYTE *)(v3 + 777) ? v39 : na;
                v8 = Curl_add_bufferf(v53, (int)"Content-Length: %lld\r\n", v36);
                if ( v8 )
                {
                  return v8;
                }
              }

              if ( (unsigned int)(v4 - 8) <= 1 )
              {
                if ( !Curl_checkheaders((int)a1, "Content-Type:") )
                {
                  v8 = Curl_add_bufferf(v53, (int)"Content-Type: text/parameters\r\n");
                  if ( v8 )
                  {
                    return v8;
                  }
                }
              }

              else if ( !Curl_checkheaders((int)a1, "Content-Type:") )
              {
                v8 = Curl_add_bufferf(v53, (int)"Content-Type: application/sdp\r\n");
                if ( v8 )
                {
                  return v8;
                }
              }

              *(_BYTE *)(v5 + 124) = 0;
            }

            else if ( v4 == 8 )
            {
              *(_DWORD *)(v3 + 632) = 5;
              *(_BYTE *)(v3 + 775) = 1;
            }

            *(_BYTE *)(v3 + 331) = 1;
            v8 = Curl_add_buffer(v53, &word_13C1D4, 2);
            if ( !v8 && (!v32 || (v8 = Curl_add_buffer(v53, *(void **)(v3 + 396), na)) == 0) )
            {
LABEL_x363E:
              v8 = Curl_add_buffer_send((const void **)v53, a1, (_DWORD *)(v3 + 34572), 0, 0);
              if ( v8 )
              {
                Curl_failf(v3, "Failed sending RTSP request");
              }
              else
              {
                if ( v39 )
                {
                  v29 = v7 + 40;
                  v28 = 0;
                }
                else
                {
                  v28 = -1;
                  v29 = 0;
                }

                Curl_setup_transfer(a1, nullptr, -1, 1u, v7 + 32, (int *)v28, v29);
                v30 = *(_QWORD *)(v7 + 40);
                ++*(_DWORD *)(v5 + 160);
                if ( v30 )
                {
                  Curl_pgrsSetUploadCounter(v3, v30);
                  if ( Curl_pgrsUpdate(a1) )
                  {
                    return 42;
                  }
                  else
                  {
                    return 0;
                  }
                }
              }
            }
          }
        }
      }

      return v8;

    case 11:
      *(_BYTE *)(v3 + 775) = 0;
      v8 = 0;
      Curl_setup_transfer(a1, nullptr, -1, 1u, v7 + 32, (int *)4294967295, 0);
      return v8;

    case 12:
      v8 = 43;
      Curl_failf(v3, "Got invalid RTSP request: RTSPREQ_LAST");
      return v8;

    default:
      Curl_failf(v3, "Got invalid RTSP request");
      return 43;
  }
}
