int __fastcall ftp_statemach_act(int a1)
{
  int v1; // r7
  _DWORD *v3; // r8
  int v4; // r9
  int v5; // r0
  int *v6; // r10
  int v7; // r11
  int v8; // r0
  int v9; // r6
  int v10; // r5
  int v11; // r10
  int v12; // r3
  int v13; // r11
  bool v14; // zf
  int v15; // r2
  int v16; // r3
  __int64 v17; // r8
  __int64 v18; // r6
  int v19; // r0
  char *v21; // r7
  int v22; // r3
  _BYTE *v23; // r2
  _BYTE *v24; // r3
  int v25; // r1
  int v26; // t1
  int v27; // r3
  _BYTE *v28; // r2
  char *v29; // r1
  _BYTE *v30; // r6
  int v31; // r0
  int v32; // r5
  int v33; // r1
  int v34; // r7
  int v35; // r8
  __int64 v36; // r6
  int v37; // r0
  unsigned int v38; // r3
  int v39; // r2
  int v40; // r3
  const char *v41; // r0
  char *v42; // r6
  char *v43; // r2
  char *v44; // r9
  char v45; // r3
  char *v46; // r1
  char *v47; // r2
  const char *v48; // r7
  char v49; // t1
  int v50; // r10
  int v51; // r8
  int v52; // r6
  int v53; // r3
  int v54; // r2
  int v55; // r3
  int v56; // r2
  int v57; // r3
  bool v58; // zf
  int v59; // r3
  int v60; // r2
  int v61; // r1
  bool v62; // zf
  time_t v63; // r0
  int v64; // lr
  int v65; // r3
  unsigned int v66; // r2
  __int64 v67; // r0
  bool v68; // zf
  bool v69; // zf
  int v70; // r5
  int v71; // r1
  int v72; // r2
  int v73; // r5
  char *v74; // r0
  char *v75; // r6
  char *v76; // r2
  char *v77; // r7
  int v78; // r5
  unsigned __int8 *v79; // r7
  const unsigned __int16 *v80; // r0
  unsigned __int8 *v81; // r3
  int v82; // t1
  const char *v83; // r0
  char v84; // [sp+1Bh] [bp-51h] BYREF
  int v85; // [sp+1Ch] [bp-50h] BYREF
  int v86; // [sp+20h] [bp-4Ch] BYREF
  int v87; // [sp+24h] [bp-48h] BYREF
  int v88; // [sp+28h] [bp-44h] BYREF
  int v89; // [sp+2Ch] [bp-40h] BYREF
  int v90; // [sp+30h] [bp-3Ch] BYREF
  _DWORD v91[2]; // [sp+34h] [bp-38h] BYREF
  struct tm dest; // [sp+3Ch] [bp-30h] BYREF

  v1 = *(_DWORD *)(a1 + 984);
  v3 = (_DWORD *)(a1 + 960);
  v4 = *(_DWORD *)a1;
  v5 = *(_DWORD *)(a1 + 340);
  v85 = 0;
  if ( v1 )
  {
    return Curl_pp_flushsend((int)v3);
  }

  v6 = *(int **)(a1 + 1004);
  v7 = *v6;
  v8 = Curl_pp_readresp(v5, (int)v3, v91, &v85);
  v9 = v91[0];
  v10 = v8;
  v14 = v91[0] == 421;
  *(_DWORD *)(v7 + 34548) = v91[0];
  if ( v14 )
  {
    Curl_infof(v7, "We got a 421 - timeout!\n");
    v10 = 28;
    v6[266] = 0;
    return v10;
  }

  if ( !v8 && v9 )
  {
    v11 = *(_DWORD *)(a1 + 1064);
    v12 = v11 - 1;
    switch ( v11 )
    {
      case 1:
        if ( v9 == 230 )
        {
          return ftp_state_user_resp_isra_1((int *)a1, v9, v7 + 34304, v12);
        }

        if ( v9 != 220 )
        {
          v10 = 8;
          Curl_failf(v4, "Got a %03d ftp-server response when 220 was expected", v9);
          return v10;
        }

        if ( !*(_DWORD *)(v4 + 792) )
        {
          return ftp_state_user((int *)a1);
        }

        v65 = *(unsigned __int8 *)(a1 + 376);
        if ( *(_BYTE *)(a1 + 376) )
        {
          return ftp_state_user((int *)a1);
        }

        v66 = *(_DWORD *)(v4 + 796);
        *(_DWORD *)(a1 + 1060) = v65;
        if ( v66 > 1 )
        {
          if ( v66 != 2 )
          {
            v10 = 48;
            Curl_failf(v4, "unsupported parameter to CURLOPT_FTPSSLAUTH: %d", v66);
            return v10;
          }

          *(_DWORD *)(a1 + 1056) = -1;
          *(_DWORD *)(a1 + 1052) = 1;
        }
        else
        {
          *(_DWORD *)(a1 + 1052) = v65;
          *(_DWORD *)(a1 + 1056) = 1;
        }

        v10 = Curl_pp_sendf(v3, "AUTH %s", &ftpauth_23839[4 * *(_DWORD *)(a1 + 1052)]);
        if ( !v10 )
        {
          *(_DWORD *)(a1 + 1064) = 2;
        }

        return v10;

      case 2:
        v58 = v9 == 234;
        if ( v9 != 234 )
        {
          v58 = v9 == 334;
        }

        if ( v58 )
        {
          v10 = Curl_ssl_connect((_DWORD *)a1, 0);
          if ( v10 )
          {
            return v10;
          }

          *(_BYTE *)(a1 + 400) = 0;
          return ftp_state_user((int *)a1);
        }

        v59 = *(_DWORD *)(a1 + 1060);
        if ( v59 > 0 )
        {
          if ( *(_DWORD *)(v4 + 792) > 1u )
          {
            return 64;
          }

          return ftp_state_user((int *)a1);
        }

        v70 = *(_DWORD *)(a1 + 1052);
        v71 = *(_DWORD *)(a1 + 1056);
        *(_DWORD *)(a1 + 1060) = v59 + 1;
        *(_DWORD *)(a1 + 1052) = v70 + v71;
        return Curl_pp_sendf(v3, "AUTH %s", &ftpauth_23839[4 * v70 + 4 * v71]);

      case 3:
      case 4:
        return ftp_state_user_resp_isra_1((int *)a1, v9, v7 + 34304, v12);

      case 5:
        if ( v9 == 230 )
        {
          return ftp_state_loggedin(a1);
        }

        v10 = 11;
        Curl_failf(*(_DWORD *)a1, "ACCT rejected by server: %03d", v9);
        return v10;

      case 6:
        if ( *(_DWORD *)(v4 + 792) == 2 )
        {
          v39 = 67;
        }
        else
        {
          v39 = 80;
        }

        v10 = Curl_pp_sendf(v3, "PROT %c", v39, v12);
        if ( !v10 )
        {
          *(_DWORD *)(a1 + 1064) = 7;
        }

        return v10;

      case 7:
        v38 = *(_DWORD *)(v4 + 792);
        if ( (unsigned int)(v9 - 200) > 99 )
        {
          if ( v38 > 2 )
          {
            return 64;
          }
        }
        else
        {
          *(_BYTE *)(a1 + 400) = v38 != 2;
        }

        if ( !*(_DWORD *)(v4 + 800) )
        {
          return ftp_state_pwd(a1);
        }

        v10 = Curl_pp_sendf(v3, "%s", "CCC");
        if ( !v10 )
        {
          *(_DWORD *)(a1 + 1064) = 8;
        }

        return v10;

      case 8:
        if ( v9 >= 500 )
        {
          return ftp_state_pwd(a1);
        }

        v10 = Curl_ssl_shutdown(a1, 0);
        if ( !v10 )
        {
          return ftp_state_pwd(a1);
        }

        Curl_failf(*(_DWORD *)a1, "Failed to clear the command channel (CCC)");
        return v10;

      case 9:
        if ( v9 != 257 )
        {
          goto LABEL_xD618;
        }

        v21 = (char *)Curl_cmalloc(v85 + 1);
        if ( !v21 )
        {
          return 27;
        }

        v22 = *(unsigned __int8 *)(v4 + 1440);
        if ( v22 == 10 )
        {
          goto LABEL_xDE42;
        }

        *(_BYTE *)(v4 + 1440);
        if ( !*(_BYTE *)(v4 + 1440) )
        {
          goto LABEL_xDE42;
        }

        v23 = (_BYTE *)(v4 + 1440);
        if ( v22 == 34 )
        {
          goto LABEL_xD5BA;
        }

        v24 = (_BYTE *)(v4 + 1441);
        while ( 2 )
        {
          v23 = v24;
          if ( (unsigned int)v24 < v4 + 17821 )
          {
            v26 = (unsigned __int8)*v24++;
            v25 = v26;
            if ( v26 != 10 && v25 )
            {
              if ( v25 == 34 )
              {
                goto LABEL_xD5BA;
              }

              continue;
            }
          }

          else if ( *v24 == 34 )
          {
LABEL_xD5BA:
            v27 = (unsigned __int8)v23[1];
            v28 = v23 + 1;
            if ( v27 )
            {
              v29 = v21 + 1;
              while ( 1 )
              {
                v30 = v28;
                if ( v27 == 34 )
                {
                  v30 = v28 + 1;
                  if ( v28[1] != 34 )
                  {
                    break;
                  }
                }

                *(v29 - 1) = v27;
                v28 = v30 + 1;
                v27 = (unsigned __int8)v30[1];
                ++v29;
                if ( !v30[1] )
                {
                  goto LABEL_xD5EA;
                }
              }

              *(v29 - 1) = 0;
            }

LABEL_xD5EA:
            if ( *(_DWORD *)(a1 + 1080) || *v21 == 47 )
            {
              Curl_cfree(*(void **)(a1 + 1016));
              *(_DWORD *)(a1 + 1016) = v21;
              Curl_infof(v4, "Entry path is '%s'\n", v21);
              *(_DWORD *)(v4 + 34416) = *(_DWORD *)(a1 + 1016);
              goto LABEL_xD618;
            }

            v10 = Curl_pp_sendf(v3, "%s", "SYST");
            if ( v10 )
            {
              Curl_cfree(v21);
            }
            else
            {
              Curl_cfree(*(void **)(a1 + 1016));
              *(_DWORD *)(a1 + 1016) = v21;
              Curl_infof(v4, "Entry path is '%s'\n", v21);
              *(_DWORD *)(v4 + 34416) = *(_DWORD *)(a1 + 1016);
              *(_DWORD *)(a1 + 1064) = 10;
            }

            return v10;
          }

          break;
        }

LABEL_xDE42:
        Curl_cfree(v21);
        Curl_infof(v4, "Failed to figure out path\n");
        goto LABEL_xD618;

      case 10:
        if ( v9 != 215 )
        {
          goto LABEL_xD618;
        }

        v41 = (const char *)Curl_cmalloc(v85 + 1);
        v42 = (char *)v41;
        if ( !v41 )
        {
          return 27;
        }

        v43 = (char *)(v4 + 1440);
        if ( *(_BYTE *)(v4 + 1440) == 32 )
        {
          v44 = (char *)(v4 + 1441);
          do
          {
            v43 = v44++;
          }
          while ( *v43 == 32 );
        }

        v45 = *v43;
        if ( (*v43 & 0xDF) != 0 )
        {
          v46 = v43;
          v47 = (char *)v41;
          do
          {
            *v47++ = v45;
            v48 = v47;
            v49 = *++v46;
            v45 = v49;
          }
          while ( (v49 & 0xDF) != 0 );
        }
        else
        {
          v48 = v41;
        }

        *v48 = 0;
        if ( !curl_strequal(v41, "OS/400") )
        {
          Curl_cfree(*(void **)(a1 + 1080));
          *(_DWORD *)(a1 + 1080) = v42;
          goto LABEL_xD618;
        }

        v10 = Curl_pp_sendf(v3, "%s", "SITE NAMEFMT 1");
        if ( v10 )
        {
          Curl_cfree(v42);
        }
        else
        {
          Curl_cfree(*(void **)(a1 + 1080));
          *(_DWORD *)(a1 + 1080) = v42;
          *(_DWORD *)(a1 + 1064) = 11;
        }

        return v10;

      case 11:
        if ( v9 != 250 )
        {
          goto LABEL_xD618;
        }

        ftp_state_pwd(a1);
        return v10;

      case 12:
      case 13:
      case 14:
      case 15:
        if ( v9 < 400 || *(_DWORD *)(a1 + 1056) )
        {
          return ftp_state_quote(a1, 0, *(_DWORD *)(a1 + 1064));
        }

        v10 = 21;
        Curl_failf(*(_DWORD *)a1, "QUOT command failed with %03d", v9);
        return v10;

      case 16:
        if ( (unsigned int)(v9 - 200) <= 99 )
        {
          v60 = *(_DWORD *)(a1 + 1052);
          v61 = *(_DWORD *)(a1 + 1024);
          *(_DWORD *)(a1 + 1056) = 0;
          *(_DWORD *)(a1 + 1052) = v60 + 1;
          if ( v60 + 1 > v61 )
          {
            return ftp_state_mdtm((_DWORD *)a1);
          }
          else
          {
            return Curl_pp_sendf(v3, "CWD %s", *(const char **)(*(_DWORD *)(a1 + 1020) + 4 * v60));
          }
        }

        else if ( *(_DWORD *)(*(_DWORD *)a1 + 748) && (v40 = *(_DWORD *)(a1 + 1052)) != 0 && !*(_DWORD *)(a1 + 1056) )
        {
          v72 = *(_DWORD *)(a1 + 1020);
          *(_DWORD *)(a1 + 1056) = 1;
          v10 = Curl_pp_sendf(v3, "MKD %s", *(const char **)(v72 + 4 * (v40 - 1)));
          if ( !v10 )
          {
            *(_DWORD *)(a1 + 1064) = 17;
          }
        }
        else
        {
          Curl_failf(v4, "Server denied you to change to the given directory");
          v10 = 9;
          *(_BYTE *)(a1 + 1039) = 1;
        }

        return v10;

      case 17:
        if ( (unsigned int)(v9 - 200) <= 99 || (v55 = *(_DWORD *)(a1 + 1060), *(_DWORD *)(a1 + 1060) = v55 - 1, v55) )
        {
          v56 = *(_DWORD *)(a1 + 1052);
          v57 = *(_DWORD *)(a1 + 1020);
          *(_DWORD *)(a1 + 1064) = 16;
          return Curl_pp_sendf(v3, "CWD %s", *(const char **)(v57 + 4 * (v56 - 1)));
        }
        else
        {
          v10 = 9;
          Curl_failf(v4, "Failed to MKD dir: %03d", v9);
        }

        return v10;

      case 18:
        v50 = *(_DWORD *)a1;
        v51 = *(_DWORD *)(*(_DWORD *)a1 + 332);
        if ( v9 == 213 )
        {
          if ( _isoc99_sscanf(v50 + 1440, "%04d%02d%02d%02d%02d%02d", &v86, &v87, &v88, &v89, &v90, v91) == 6 )
          {
            v91[1] = time(nullptr);
            curl_msnprintf(v50 + 1436, 16385, "%04d%02d%02d %02d:%02d:%02d GMT", v86, v87, v88, v89, v90, v91[0]);
            *(_DWORD *)(v50 + 34560) = curl_getdate((char *)(v50 + 1436));
          }

          if ( *(_BYTE *)(v50 + 775) )
          {
            if ( *(_DWORD *)(a1 + 1032) )
            {
              if ( *(_BYTE *)(v50 + 761) )
              {
                v63 = *(_DWORD *)(v50 + 34560);
                if ( v63 >= 0 )
                {
                  v10 = Curl_gmtime(v63, &dest);
                  if ( v10 )
                  {
                    return v10;
                  }

                  v64 = dest.tm_wday ? dest.tm_wday - 1 : 6;
                  curl_msnprintf(
                    v50 + 1436,
                    16383,
                    "Last-Modified: %s, %02d %s %4d %02d:%02d:%02d GMT\r\n",
                    Curl_wkday[v64],
                    dest.tm_mday,
                    Curl_month[dest.tm_mon],
                    dest.tm_year + 1900,
                    dest.tm_hour,
                    dest.tm_min,
                    dest.tm_sec);
                  v10 = Curl_client_write((int *)a1, 3, (char *)(v50 + 1436), 0);
                  if ( v10 )
                  {
                    return v10;
                  }
                }
              }
            }
          }
        }
        else
        {
          if ( v9 == 550 )
          {
            v10 = 19;
            Curl_failf(*(_DWORD *)a1, "Given file does not exist");

LABEL_xD8FA:
            v52 = *(_DWORD *)(v50 + 624);
            if ( v52 )
            {
              v53 = *(_DWORD *)(v50 + 34560);
              if ( v53 <= 0 || (v54 = *(_DWORD *)(v50 + 628), v54 <= 0) )
              {
                Curl_infof(v50, "Skipping time comparison\n");
              }

              else if ( v52 == 2 )
              {
                if ( v53 > v54 )
                {
                  Curl_infof(v50, "The requested document is not old enough\n");
                  *(_DWORD *)(v51 + 12) = 2;
                  v10 = 0;
                  *(_BYTE *)(v50 + 34564) = 1;
                  *(_DWORD *)(a1 + 1064) = 0;
                  return v10;
                }
              }

              else if ( v53 <= v54 )
              {
                Curl_infof(v50, "The requested document is not new enough\n");
                *(_DWORD *)(v51 + 12) = 2;
                v10 = 0;
                *(_BYTE *)(v50 + 34564) = 1;
                *(_DWORD *)(a1 + 1064) = 0;
                return v10;
              }
            }

            if ( !v10 )
            {
              return ftp_state_type(a1);
            }

            return v10;
          }

          Curl_infof(*(_DWORD *)a1, "unsupported MDTM reply format\n");
        }

        v10 = 0;
        goto LABEL_xD8FA;

      case 19:
      case 20:
      case 21:
      case 22:
        v37 = *(_DWORD *)a1;
        if ( (unsigned int)(v9 - 200) > 99 )
        {
          v10 = 17;
          Curl_failf(v37, "Couldn't set desired mode");
        }
        else
        {
          if ( v9 != 200 )
          {
            Curl_infof(v37, "Got a %03d response code instead of the assumed 200\n", v9);
          }

          return ftp_state_type_resp_part_5((_DWORD *)a1, v11);
        }

        return v10;

      case 23:
      case 24:
      case 25:
        v35 = *(_DWORD *)a1;
        if ( v9 == 213 )
        {
          v67 = strtoll((const char *)(v35 + 1440), nullptr, 0);
          v36 = v67;
          if ( v11 != 23 )
          {
LABEL_xD706:
            if ( v11 == 24 )
            {
              Curl_pgrsSetDownloadSize(v35, v36);
              return ftp_state_retr((int *)a1, v36);
            }
            else
            {
              *(_QWORD *)(v35 + 34456) = v36;
              return ftp_state_ul_setup((int *)a1, 1);
            }
          }

          v68 = HIDWORD(v67) == -1;
          if ( HIDWORD(v67) == -1 )
          {
            v68 = (_DWORD)v67 == -1;
          }

          if ( !v68 )
          {
            curl_msnprintf(v35 + 1436, 16385, "Content-Length: %lld\r\n", v67);
            v10 = Curl_client_write((int *)a1, 3, (char *)(v35 + 1436), 0);
            if ( v10 )
            {
              return v10;
            }
          }
        }
        else
        {
          v36 = -1;
          if ( v11 != 23 )
          {
            goto LABEL_xD706;
          }
        }

        Curl_pgrsSetDownloadSize(v35, v36);
        return ftp_state_rest((_DWORD *)a1);

      case 26:
      case 27:
        if ( v11 == 27 )
        {
          if ( v9 == 350 )
          {
            v10 = Curl_pp_sendf(v3, "RETR %s", *(const char **)(a1 + 1032));
            if ( !v10 )
            {
              *(_DWORD *)(a1 + 1064) = 32;
            }
          }
          else
          {
            v10 = 31;
            Curl_failf(*(_DWORD *)a1, "Couldn't use REST");
          }
        }
        else
        {
          if ( v9 != 350 )
          {
            return ftp_state_prepare_transfer((_DWORD *)a1);
          }

          qmemcpy(&dest, "Accept-ranges: bytes\r\n", 22);
          HIWORD(dest.tm_year) = (unsigned __int8)aAcceptRangesBy[22];
          v10 = Curl_client_write((int *)a1, 3, (char *)&dest, 0);
          if ( !v10 )
          {
            return ftp_state_prepare_transfer((_DWORD *)a1);
          }
        }

        return v10;

      case 28:
        v31 = *(_DWORD *)a1;
        v32 = *(_DWORD *)(a1 + 1052);
        if ( (unsigned int)(v9 - 200) <= 99 )
        {
          Curl_infof(v31, "Connect data stream actively\n");
          *(_DWORD *)(a1 + 1064) = 0;
          return ftp_dophase_done((int *)a1, 0);
        }
        else
        {
          if ( v32 )
          {
            v33 = v32 + 1;
            if ( v32 == 1 )
            {
              v10 = 30;
              Curl_failf(v31, "Failed to do PORT");
              return v10;
            }
          }
          else
          {
            Curl_infof(v31, "disabling EPRT usage\n");
            v33 = 1;
            *(_BYTE *)(a1 + 510) = 0;
          }

          return ftp_state_use_port(a1, v33);
        }

      case 29:
        if ( v9 == 200 )
        {
          return ftp_state_use_pasv(a1);
        }

        v10 = 84;
        Curl_failf(v4, "PRET command not accepted: %03d", v9);
        return v10;

      case 30:
        return ftp_state_pasv_resp(a1, v9);

      case 31:
      case 32:
        v13 = *(_DWORD *)a1;
        v14 = v9 == 150;
        if ( v9 != 150 )
        {
          v14 = v9 == 125;
        }

        v15 = v14;
        v16 = *(_DWORD *)(v13 + 332);
        if ( !v14 )
        {
          v62 = v9 == 450;
          if ( v9 == 450 )
          {
            v62 = v11 == 31;
          }

          if ( v62 )
          {
            *(_DWORD *)(v16 + 12) = 2;
            *(_DWORD *)(a1 + 1064) = v15;
          }
          else
          {
            Curl_failf(*(_DWORD *)a1, "RETR response: %03d", v9);
            v69 = v9 == 550;
            if ( v9 == 550 )
            {
              v69 = v11 == 32;
            }

            if ( v69 )
            {
              return 78;
            }
            else
            {
              return 19;
            }
          }

          return v10;
        }

        if ( v11 == 31 || *(_BYTE *)(v13 + 763) )
        {
          v17 = *(_QWORD *)(v16 + 16);
          if ( *(int *)(v16 + 20) >= 0 )
          {
            goto LABEL_xD4CC;
          }

          goto LABEL_xDBD6;
        }

        v17 = *(_QWORD *)(v16 + 16);
        if ( v17 >= 1 )
        {
          goto LABEL_xD4CC;
        }

        v73 = v13 + 1436;
        v74 = strstr((const char *)(v13 + 1436), " bytes");
        v75 = v74;
        v76 = v74 - 1;
        if ( !v74 )
        {
          goto LABEL_xDBD6;
        }

        v77 = &v76[-v73];
        if ( &v76[-v73] == (char *)1 )
        {
LABEL_xDEC2:
          v83 = v76 + 1;
          if ( !v76 )
          {
            goto LABEL_xDBD6;
          }
        }
        else
        {
          v78 = (unsigned __int8)*(v74 - 1);
          if ( v78 != 40 )
          {
            v79 = (unsigned __int8 *)(v74 - v77);
            v80 = *_ctype_b_loc();
            v81 = (unsigned __int8 *)(v75 - 2);
            while ( 1 )
            {
              v76 = (char *)v81;
              if ( (v80[v78] & 0x800) == 0 )
              {
                break;
              }

              if ( v81 == v79 )
              {
                goto LABEL_xDEC2;
              }

              v82 = *v81--;
              v78 = v82;
              if ( v82 == 40 )
              {
                goto LABEL_xDF2E;
              }
            }

LABEL_xDBD6:
            v17 = -1;
            goto LABEL_xD4CC;
          }

LABEL_xDF2E:
          v83 = v76 + 1;
        }

        v17 = strtoll(v83, nullptr, 0);

LABEL_xD4CC:
        v18 = *(_QWORD *)(v13 + 96);
        if ( v18 >= v17 || v18 < 1 )
        {
          if ( v11 == 31 )
          {
            v18 = v17;
            Curl_infof(v13, "Maxdownload = %lld\n", *(_QWORD *)(v13 + 96));
            goto LABEL_xD4FC;
          }

          if ( *(_BYTE *)(v13 + 763) )
          {
            v17 = -1;
          }

          v18 = v17;
          Curl_infof(v13, "Maxdownload = %lld\n", *(_QWORD *)(v13 + 96));
        }
        else
        {
          *(_QWORD *)(v13 + 80) = v18;
          Curl_infof(v13, "Maxdownload = %lld\n", v18);
          if ( v11 == 31 )
          {
LABEL_xD4FC:
            *(_DWORD *)(a1 + 1068) = v11;
            *(_QWORD *)(a1 + 1072) = v18;
            v19 = a1;
            if ( !*(_BYTE *)(v13 + 766) )
            {
              return InitiateTransfer(v19);
            }

            v10 = AllowServerConnect((_DWORD **)a1, &v84);
            if ( !v10 && !v84 )
            {
              Curl_infof(v13, "Data conn was not available immediately\n");
              *(_DWORD *)(a1 + 1064) = 0;
              *(_BYTE *)(a1 + 1040) = 1;
            }

            return v10;
          }
        }

        Curl_infof(v13, "Getting file with size: %lld\n", v18);
        goto LABEL_xD4FC;

      case 33:
        v34 = *(_DWORD *)a1;
        if ( v9 >= 400 )
        {
          v10 = 25;
          Curl_failf(*(_DWORD *)a1, "Failed FTP upload: %0d", v9);

LABEL_xD618:
          *(_DWORD *)(a1 + 1064) = 0;
        }
        else
        {
          *(_DWORD *)(a1 + 1068) = 33;
          if ( *(_BYTE *)(v34 + 766) )
          {
            *(_DWORD *)(a1 + 1064) = 0;
            v10 = AllowServerConnect((_DWORD **)a1, &v84);
            if ( !v10 && !v84 )
            {
              Curl_infof(v34, "Data conn was not available immediately\n");
              *(_BYTE *)(a1 + 1040) = 1;
            }
          }
          else
          {
            v19 = a1;
            return InitiateTransfer(v19);
          }
        }

        return v10;

      default:
        goto LABEL_xD618;
    }
  }

  return v10;
}
