int __fastcall tftp_state_machine(int a1, int a2)
{
  int *v2; // r2
  int v4; // r5
  int result; // r0
  const char *v6; // r7
  int v7; // r1
  int v8; // r2
  int v9; // r3
  int v10; // r1
  __int64 v11; // r2
  bool v12; // zf
  char *v13; // r6
  size_t v14; // r8
  size_t v15; // r8
  __int64 v16; // r2
  bool v17; // zf
  int v18; // r8
  int v19; // r8
  int v20; // r8
  int v21; // r8
  int v22; // r8
  int *v23; // r0
  char *v24; // r0
  _WORD v25[32]; // [sp+10h] [bp-40h] BYREF

  v2 = *(int **)(a1 + 16);
  v4 = *v2;
  switch ( *(_DWORD *)a1 )
  {
    case 0:
      if ( *(_BYTE *)(v4 + 763) )
      {
        v6 = "netascii";
      }
      else
      {
        v6 = "octet";
      }

      switch ( a2 )
      {
        case 0:
        case 7:
          v8 = *(_DWORD *)(a1 + 32);
          v9 = *(_DWORD *)(a1 + 24) + 1;
          *(_DWORD *)(a1 + 24) = v9;
          if ( v9 > v8 )
          {
            *(_DWORD *)(a1 + 8) = -98;
            *(_DWORD *)a1 = 3;
            return 0;
          }
          else
          {
            if ( *(_BYTE *)(v4 + 777) )
            {
              **(_BYTE **)(a1 + 332) = 0;
              *(_BYTE *)(*(_DWORD *)(a1 + 332) + 1) = 2;
              v10 = *(_DWORD *)(a1 + 16);
              v11 = *(_QWORD *)(v4 + 34480);
              v12 = HIDWORD(v11) == -1;
              if ( HIDWORD(v11) == -1 )
              {
                v12 = (_DWORD)v11 == -1;
              }

              *(_DWORD *)(*(_DWORD *)v10 + 324) = *(_DWORD *)(a1 + 332) + 4;
              if ( !v12 )
              {
                Curl_pgrsSetUploadSize(v4, v11);
                v10 = *(_DWORD *)(a1 + 16);
              }
            }
            else
            {
              **(_BYTE **)(a1 + 332) = 0;
              *(_BYTE *)(*(_DWORD *)(a1 + 332) + 1) = 1;
              v10 = *(_DWORD *)(a1 + 16);
            }

            v13 = (char *)curl_easy_unescape(v4, (char *)(*(_DWORD *)(*(_DWORD *)v10 + 34444) + 1), 0, nullptr);
            result = 27;
            if ( v13 )
            {
              curl_msnprintf(*(_DWORD *)(a1 + 332) + 2, *(_DWORD *)(a1 + 320), "%s%c%s%c", v13, 0, v6, 0);
              v14 = strlen(v13);
              v15 = strlen(v6) + v14 + 4;
              if ( !*(_BYTE *)(v4 + 532) )
              {
                if ( !*(_BYTE *)(v4 + 777) )
                {
                  goto LABEL_x5A6;
                }

                v16 = *(_QWORD *)(v4 + 34480);
                v17 = HIDWORD(v16) == -1;
                if ( HIDWORD(v16) == -1 )
                {
                  v17 = (_DWORD)v16 == -1;
                }

                if ( v17 )
                {
LABEL_x5A6:
                  v25[0] = 48;
                }
                else
                {
                  curl_msnprintf((int)v25, 64, "%lld", v16);
                }

                v18 = v15 + tftp_option_add(a1, v15, (void *)(*(_DWORD *)(a1 + 332) + v15), "tsize");
                v19 = v18 + tftp_option_add(a1, v18, (void *)(*(_DWORD *)(a1 + 332) + v18), (char *)v25);
                curl_msnprintf((int)v25, 64, "%d", *(_DWORD *)(a1 + 324));
                v20 = v19 + tftp_option_add(a1, v19, (void *)(*(_DWORD *)(a1 + 332) + v19), "blksize");
                v21 = v20 + tftp_option_add(a1, v20, (void *)(*(_DWORD *)(a1 + 332) + v20), (char *)v25);
                curl_msnprintf((int)v25, 64, "%d", *(_DWORD *)(a1 + 28));
                v22 = v21 + tftp_option_add(a1, v21, (void *)(*(_DWORD *)(a1 + 332) + v21), "timeout");
                v15 = v22 + tftp_option_add(a1, v22, (void *)(*(_DWORD *)(a1 + 332) + v22), (char *)v25);
              }

              if ( sendto(
                     *(_DWORD *)(a1 + 20),
                     *(const void **)(a1 + 332),
                     v15,
                     0,
                     *(const struct sockaddr **)(*(_DWORD *)(*(_DWORD *)(a1 + 16) + 76) + 24),
                     *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 16) + 76) + 16)) != v15 )
              {
                v23 = _errno_location();
                v24 = Curl_strerror(*(_DWORD *)(a1 + 16), *v23);
                Curl_failf(v4, "%s", v24);
              }

              Curl_cfree(v13);
              return 0;
            }
          }

          return result;

        case 3:
          v7 = 3;
          goto LABEL_x572;

        case 4:
          v7 = 4;
          goto LABEL_x3B8;

        case 5:
          result = 0;
          *(_DWORD *)a1 = 3;
          return result;

        case 6:
          v7 = 6;
          if ( *(_BYTE *)(v4 + 777) )
          {
LABEL_x3B8:
            result = tftp_connect_for_tx(a1, v7);
          }
          else
          {
LABEL_x572:
            result = tftp_connect_for_rx(a1, v7);
          }

          break;

        default:
          Curl_failf(v4, "tftp_send_first: internal error", "netascii", "octet");
          result = 0;
          break;
      }

      break;

    case 1:
      result = tftp_rx(a1, a2);
      break;

    case 2:
      result = tftp_tx(a1, a2);
      break;

    case 3:
      Curl_infof(*v2, "%s\n", "TFTP finished");
      result = 0;
      break;

    default:
      Curl_failf(*v2, "%s", "Internal state machine error");
      result = 71;
      break;
  }

  return result;
}
