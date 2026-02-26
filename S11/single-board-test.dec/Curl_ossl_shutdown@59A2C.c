int __fastcall Curl_ossl_shutdown(int *a1, int a2)
{
  int v2; // r5
  int v3; // r6
  int v5; // r8
  int v6; // r4
  int *v7; // r4
  int *v8; // r5
  int v9; // r0
  int v10; // r0
  int error; // r0
  int shutdown; // r0
  int v14; // r0
  int v15; // r4
  const char *v16; // r5
  int v17; // r3
  int v18; // r0
  int *v19; // r0
  int v20; // [sp+4h] [bp-7Ch]
  _BYTE v21[120]; // [sp+8h] [bp-78h] BYREF

  v2 = 2 * a2;
  v3 = *a1;
  v5 = (int)&a1[6 * a2 + 94];
  if ( *(_DWORD *)(*a1 + 800) == 2 )
  {
    v20 = a2;
    SSL_shutdown(a1[6 * a2 + 98]);
    a2 = v20;
  }

  v6 = *(_DWORD *)(v5 + 16);
  if ( v6 )
  {
    v7 = &a1[2 * v2 + 2 * a2];
    v8 = &a1[a2 + 84];
    while ( 2 )
    {
      v9 = Curl_socket_check(v8[1], -1, -1, 10000);
      if ( v9 <= 0 )
      {
        if ( v9 )
        {
          v19 = _errno_location();
          v6 = -1;
          Curl_failf(v3, "select/poll on SSL socket, errno: %d", *v19);
        }
        else
        {
          v6 = 0;
          Curl_failf(v3, "SSL shutdown timeout");
        }

LABEL_xAA6:
        if ( *(_BYTE *)(v3 + 784) )
        {
LABEL_xAD6:
          shutdown = SSL_get_shutdown(*(_DWORD *)(v5 + 16));
          switch ( shutdown )
          {
            case 2:
              Curl_infof(v3, "SSL_get_shutdown() returned SSL_RECEIVED_SHUTDOWN\n");
              break;

            case 3:
              Curl_infof(v3, "SSL_get_shutdown() returned SSL_SENT_SHUTDOWN|SSL_RECEIVED__SHUTDOWN\n");
              break;

            case 1:
              Curl_infof(v3, "SSL_get_shutdown() returned SSL_SENT_SHUTDOWN\n");
              break;
          }
        }
      }
      else
      {
        ERR_clear_error();
        v10 = SSL_read(v7[98], v21, 120);
        error = SSL_get_error(v7[98], v10);
        switch ( error )
        {
          case 0:
          case 6:
            v6 = 0;
            if ( *(_BYTE *)(v3 + 784) )
            {
              goto LABEL_xAD6;
            }

            break;

          case 2:
            Curl_infof(v3, "SSL_ERROR_WANT_READ\n");
            continue;

          case 3:
            v6 = 0;
            Curl_infof(v3, "SSL_ERROR_WANT_WRITE\n");
            goto LABEL_xAA6;

          default:
            v14 = ERR_get_error(error);
            v15 = *a1;
            v16 = (const char *)ERR_error_string(v14, v21);
            v17 = *_errno_location();
            v18 = v15;
            v6 = 0;
            Curl_failf(v18, "OpenSSL SSL read: %s, errno %d", v16, v17);
            goto LABEL_xAA6;
        }
      }

      break;
    }

    SSL_free(*(_DWORD *)(v5 + 16));
    *(_DWORD *)(v5 + 16) = 0;
  }

  return v6;
}
