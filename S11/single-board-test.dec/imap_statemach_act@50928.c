int __fastcall imap_statemach_act(int a1)
{
  int v1; // r3
  int v3; // r8
  int v4; // r10
  int v5; // r7
  int v6; // r1
  int v7; // r3
  int v9; // r5
  char *v10; // r9
  size_t v11; // r0
  int v12; // r5
  int v13; // r4
  int v14; // r12
  int v15; // r0
  int v16; // r0
  _BYTE *i; // r5
  int v18; // r3
  _BYTE *v19; // r2
  int v20; // r3
  int v21; // t1
  unsigned int v22; // r4
  int v23; // r3
  bool v24; // zf
  int v25; // r9
  int v26; // r5
  int v27; // r9
  int v28; // r3
  int v29; // r4
  bool v30; // zf
  unsigned __int8 *v31; // r2
  int v32; // t1
  bool v33; // zf
  const char *v34; // r0
  const char *v35; // r1
  char *v36; // r0
  int v37; // r3
  int v38; // r0
  size_t v39; // r4
  char *v40; // r2
  size_t v41; // r4
  size_t v42; // r2
  __int64 n; // [sp+20h] [bp-34h]
  int v44; // [sp+28h] [bp-2Ch] BYREF
  _DWORD v45[2]; // [sp+2Ch] [bp-28h] BYREF
  int v46; // [sp+34h] [bp-20h] BYREF
  char *endptr; // [sp+38h] [bp-1Ch] BYREF
  char s[24]; // [sp+3Ch] [bp-18h] BYREF

  v1 = *(_DWORD *)(a1 + 1016);
  v3 = a1 + 960;
  v4 = *(_DWORD *)(a1 + 340);
  v45[0] = 0;
  if ( v1 == 4 )
  {
    return imap_perform_upgrade_tls(a1);
  }

  if ( *(_DWORD *)(a1 + 984) )
  {
    return Curl_pp_flushsend(a1 + 960);
  }

  while ( 2 )
  {
    v5 = Curl_pp_readresp(v4, v3, &v44, v45);
    if ( v5 )
    {
      return v5;
    }

    v6 = v44 + 1;
    if ( v44 == -1 )
    {
      return 8;
    }

    if ( !v44 )
    {
      return v5;
    }

    switch ( *(_DWORD *)(a1 + 1016) )
    {
      case 1:
        if ( v44 != 79 )
        {
          v12 = 8;
          Curl_failf(*(_DWORD *)a1, "Got unexpected imap-server response");
          return v12;
        }

        *(_DWORD *)(a1 + 1032) = 0;
        *(_DWORD *)(a1 + 1040) = 0;
        *(_BYTE *)(a1 + 1061) = 0;
        v14 = imap_sendf(a1, "CAPABILITY");
        if ( v14 )
        {
          return v14;
        }

        *(_DWORD *)(a1 + 1016) = 2;
        goto LABEL_x9A4;

      case 2:
        v16 = *(_DWORD *)a1;
        if ( v44 == 42 )
        {
          for ( i = (_BYTE *)(v16 + 1438); ; i += v22 )
          {
            while ( 1 )
            {
              v23 = (unsigned __int8)*i;
              if ( !*i )
              {
                goto LABEL_x9A4;
              }

              v24 = v23 == 32;
              if ( v23 != 32 )
              {
                v24 = v23 == 9;
              }

              if ( !v24 )
              {
                v22 = 0;
                if ( v23 != 13 && v23 != 10 )
                {
                  break;
                }
              }

              ++i;
            }

            v19 = i;
            do
            {
              v21 = (unsigned __int8)*++v19;
              v20 = v21;
              ++v22;
            }
            while ( (v21 & 0xDF) != 0 && v20 != 9 && v20 != 13 && v20 != 10 );

            switch ( v22 )
            {
              case 8u:
                if ( !memcmp(i, "STARTTLS", 8u) )
                {
                  *(_BYTE *)(a1 + 1061) = 1;
                  continue;
                }

                break;

              case 13u:
                if ( !memcmp(i, "LOGINDISABLED", 13u) )
                {
                  *(_BYTE *)(a1 + 1062) = 1;
                  continue;
                }

                break;

              case 7u:
                if ( !memcmp(i, "SASL-IR", 7u) )
                {
                  *(_BYTE *)(a1 + 1063) = 1;
                  continue;
                }

                break;

              default:
                if ( v22 <= 5 )
                {
                  continue;
                }

                break;
            }

            if ( !memcmp(i, "AUTH=", 5u) )
            {
              i += 5;
              v22 -= 5;
              v38 = Curl_sasl_decode_mech(i);
              if ( v38 )
              {
                if ( v22 == v45[1] )
                {
                  *(_DWORD *)(a1 + 1032) |= v38;
                }
              }
            }
          }
        }

        if ( v44 != 79 )
        {
          goto LABEL_xC04;
        }

        v18 = *(_DWORD *)(v16 + 792);
        if ( !v18 || *(_BYTE *)(a1 + 376) )
        {
          goto LABEL_xC04;
        }

        if ( *(_BYTE *)(a1 + 1061) )
        {
          v14 = imap_sendf(a1, "STARTTLS");
          if ( v14 )
          {
            return v14;
          }

          *(_DWORD *)(a1 + 1016) = 3;
        }
        else
        {
          if ( v18 != 1 )
          {
            v12 = 64;
            Curl_failf(v16, "STARTTLS not supported.");
            return v12;
          }

LABEL_xC04:
          v14 = imap_perform_authentication(a1);
          if ( v14 )
          {
            return v14;
          }
        }

        goto LABEL_x9A4;

      case 3:
        v15 = *(_DWORD *)a1;
        if ( v44 == 79 )
        {
          v14 = imap_perform_upgrade_tls(a1);
          if ( v14 )
          {
            return v14;
          }

          goto LABEL_x9A4;
        }

        if ( *(_DWORD *)(v15 + 792) != 1 )
        {
          v12 = 64;
          Curl_failf(v15, "STARTTLS denied. %c", v44);
          return v12;
        }

        goto LABEL_xC04;

      case 5:
        v13 = *(_DWORD *)a1;
        v14 = Curl_sasl_continue(a1 + 1024, a1, v44, &v46);
        if ( v14 )
        {
          return v14;
        }

        if ( v46 )
        {
          if ( v46 == 2 )
          {
            *(_DWORD *)(a1 + 1016) = 0;
          }
        }
        else
        {
          if ( *(_BYTE *)(a1 + 1062) || (*(_DWORD *)(a1 + 1048) & 1) == 0 )
          {
            Curl_failf(v13, "Authentication cancelled");
            return 67;
          }

          v7 = *(unsigned __int8 *)(a1 + 497);
          if ( *(_BYTE *)(a1 + 497) )
          {
            v14 = imap_perform_login_part_7(a1);
            if ( v14 )
            {
              return v14;
            }
          }
          else
          {
LABEL_x9A0:
            *(_DWORD *)(a1 + 1016) = v7;
          }
        }

        goto LABEL_x9A4;

      case 6:
        if ( v44 == 79 )
        {
          goto LABEL_x99E;
        }

        v12 = 67;
        Curl_failf(*(_DWORD *)a1, "Access denied. %c", v44);
        return v12;

      case 7:
      case 13:
        v9 = *(_DWORD *)a1;
        v10 = (char *)(*(_DWORD *)a1 + 1436);
        v11 = strlen(v10);
        if ( v44 == 42 )
        {
          v39 = v9 + v11;
          *(_BYTE *)(v9 + v11 + 1436) = 10;
          v14 = Curl_client_write((int *)a1, 1, v10, v11 + 1);
          *(_BYTE *)(v39 + 1436) = 0;
          if ( v14 )
          {
            return v14;
          }

          goto LABEL_x9A4;
        }

        if ( v44 != 79 )
        {
          return 21;
        }

LABEL_x99E:
        v7 = 0;
        goto LABEL_x9A0;

      case 8:
        v26 = *(_DWORD *)a1;
        v27 = *(_DWORD *)(*(_DWORD *)a1 + 332);
        if ( v44 == 42 )
        {
          if ( _isoc99_sscanf(v26 + 1438, "OK [UIDVALIDITY %19[0123456789]]", s) == 1 )
          {
            Curl_cfree(*(void **)(a1 + 1068));
            *(_DWORD *)(a1 + 1068) = 0;
            *(_DWORD *)(a1 + 1068) = Curl_cstrdup(s);
          }

LABEL_x9A4:
          if ( !*(_DWORD *)(a1 + 1016) || !Curl_pp_moredata(v3, v6) )
          {
            return v5;
          }

          continue;
        }

        if ( v44 != 79 )
        {
          Curl_failf(*(_DWORD *)a1, "Select failed");
          return 67;
        }

        v34 = *(const char **)(v27 + 8);
        if ( !v34 || (v35 = *(const char **)(a1 + 1068)) == nullptr || !strcmp(v34, v35) )
        {
          v36 = Curl_cstrdup(*(const char **)(v27 + 4));
          v37 = *(_DWORD *)(v27 + 28);
          *(_DWORD *)(a1 + 1064) = v36;
          if ( v37 )
          {
            v14 = imap_perform_list((_DWORD *)a1);
            if ( v14 )
            {
              return v14;
            }
          }

          else if ( *(_DWORD *)(v27 + 24) )
          {
            v14 = imap_perform_search((int *)a1);
            if ( v14 )
            {
              return v14;
            }
          }
          else
          {
            v14 = imap_perform_fetch((int *)a1);
            if ( v14 )
            {
              return v14;
            }
          }

          goto LABEL_x9A4;
        }

        Curl_failf(v26, "Mailbox UIDVALIDITY has changed");
        return 78;

      case 9:
        v25 = *(_DWORD *)a1;
        if ( v44 != 42 )
        {
          v12 = 78;
          Curl_pgrsSetDownloadSize(*(_DWORD *)a1, -1);
          *(_DWORD *)(a1 + 1016) = 0;
          return v12;
        }

        v28 = *(unsigned __int8 *)(v25 + 1436);
        v29 = v25 + 1436;
        v30 = v28 == 0;
        if ( *(_BYTE *)(v25 + 1436) )
        {
          v30 = v28 == 123;
        }

        if ( !v30 )
        {
          v31 = (unsigned __int8 *)(v25 + 1437);
          do
          {
            v29 = (int)v31;
            v32 = *v31++;
            v28 = v32;
            v33 = v32 == 123;
            if ( v32 != 123 )
            {
              v33 = v28 == 0;
            }
          }
          while ( !v33 );
        }

        if ( v28 == 123
          && (n = strtoll((const char *)(v29 + 1), &endptr, 10), (int)&endptr[-v29] > 1)
          && *endptr == 125
          && endptr[1] == 13
          && !endptr[2] )
        {
          Curl_infof(v25, "Found %llu bytes to download\n", n);
          Curl_pgrsSetDownloadSize(v25, n);
          v40 = *(char **)(a1 + 960);
          if ( v40 )
          {
            v41 = *(_DWORD *)(a1 + 964);
            if ( v41 >= (unsigned int)n )
            {
              v41 = n;
            }

            v14 = Curl_client_write((int *)a1, 1, v40, v41);
            if ( v14 )
            {
              return v14;
            }

            *(_QWORD *)(v25 + 112) += v41;
            Curl_infof(v25, "Written %llu bytes, %llu bytes are left for transfer\n", (unsigned __int64)v41, n - v41);
            v42 = *(_DWORD *)(a1 + 964);
            if ( v41 >= v42 )
            {
              Curl_cfree(*(void **)(a1 + 960));
              *(_DWORD *)(a1 + 960) = 0;
              *(_DWORD *)(a1 + 964) = 0;
            }
            else
            {
              memmove(*(void **)(a1 + 960), (const void *)(*(_DWORD *)(a1 + 960) + v41), v42 - v41);
              *(_DWORD *)(a1 + 964) -= v41;
            }
          }

          if ( n == *(_QWORD *)(v25 + 112) )
          {
            Curl_setup_transfer((int *)a1, (int *)4294967295, -1, 0, 0, (int *)4294967295, 0);
          }
          else
          {
            *(_QWORD *)(v25 + 96) = n;
            Curl_setup_transfer((int *)a1, nullptr, n, 0, 0, (int *)4294967295, 0);
          }

          v14 = 0;
        }
        else
        {
          Curl_failf(**(_DWORD **)(a1 + 1004), "Failed to parse FETCH response.");
          v14 = 8;
        }

        *(_DWORD *)(a1 + 1016) = 0;
        if ( v14 )
        {
          return v14;
        }

        goto LABEL_x9A4;

      case 10:
        if ( v44 != 79 )
        {
          return 8;
        }

        goto LABEL_x99E;

      case 11:
        if ( v44 != 43 )
        {
          return 25;
        }

        Curl_pgrsSetUploadSize(*(_DWORD *)a1, *(_QWORD *)(*(_DWORD *)a1 + 34480));
        Curl_setup_transfer((int *)a1, (int *)4294967295, -1, 0, 0, nullptr, 0);
        *(_DWORD *)(a1 + 1016) = 0;
        goto LABEL_x9A4;

      case 12:
        if ( v44 == 79 )
        {
          goto LABEL_x99E;
        }

        return 25;

      default:
        goto LABEL_x99E;
    }
  }
}
