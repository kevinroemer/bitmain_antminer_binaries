unsigned int __fastcall ssl_tls_trace(unsigned int result, int a2, int a3, _BYTE *a4, size_t a5, int a6, int *a7)
{
  unsigned int v7; // r5
  int v11; // r4
  const char *v12; // r3
  const char *v13; // r1
  const char *v14; // r6
  size_t v15; // r0
  unsigned int v16; // r1
  int v17; // r6
  _BOOL4 v18; // r2
  const char *v19; // r0
  int v20; // lr
  int v21; // r2
  _BYTE v22[32]; // [sp+10h] [bp-420h] BYREF
  _BYTE v23[1024]; // [sp+30h] [bp-400h] BYREF

  v7 = result;
  if ( a7 )
  {
    v11 = *a7;
    if ( *a7 )
    {
      if ( *(_DWORD *)(v11 + 456) && result <= 1 )
      {
        if ( a2 == 768 )
        {
          v12 = "SSLv3";
        }
        else
        {
          if ( a2 <= 768 )
          {
            if ( !a2 )
            {
LABEL_x76E0:
              if ( v7 == 1 )
              {
                v16 = 6;
              }
              else
              {
                v16 = 5;
              }

              return Curl_debug(v11, v16, a4, a5, 0);
            }

            if ( a2 == 2 )
            {
              v12 = "SSLv2";
              goto LABEL_x7720;
            }

            goto LABEL_x770E;
          }

          if ( a2 == 770 )
          {
            v12 = "TLSv1.1";
          }

          else if ( a2 < 770 )
          {
            v12 = "TLSv1.0";
          }
          else
          {
            if ( a2 != 771 )
            {
LABEL_x770E:
              curl_msnprintf((int)v22, 32, "(%x)", a2);
              v12 = v22;
              goto LABEL_x7720;
            }

            v12 = "TLSv1.2";
          }
        }

LABEL_x7720:
        v17 = a2 >> 8;
        if ( a3 )
        {
          v18 = v17 == 3;
        }
        else
        {
          v18 = 0;
        }

        if ( !v18 )
        {
          v21 = (unsigned __int8)*a4;
          v19 = &ptr;
          v20 = v21;
          if ( !v17 )
          {
            switch ( *a4 )
            {
              case 0:
                v13 = "Error";
                break;

              case 1:
LABEL_x77C8:
                v13 = "Client hello";
                break;

              case 2:
                v13 = "Client key";
                break;

              case 3:
                v13 = "Client finished";
                break;

              case 4:
LABEL_x77CC:
                v13 = "Server hello";
                break;

              case 5:
                v13 = "Server verify";
                break;

              case 6:
LABEL_x77D0:
                v13 = "Server finished";
                break;

              case 7:
LABEL_x77D4:
                v13 = "Request CERT";
                break;

              case 8:
                v13 = "Client CERT";
                break;

              default:
                goto LABEL_x76B0;
            }

            goto LABEL_x76B2;
          }

          if ( v17 != 3 )
          {
LABEL_x76B0:
            v13 = "Unknown";

LABEL_x76B2:
            v14 = "OUT";
            if ( !v7 )
            {
              v14 = "IN";
            }

            v15 = curl_msnprintf((int)v23, 1024, "%s (%s), %s, %s (%d):\n", v12, v14, v19, v13, v21);
            Curl_debug(v11, 0, v23, v15, 0);
            goto LABEL_x76E0;
          }

LABEL_x7762:
          switch ( v20 )
          {
            case 0:
              v13 = "Hello request";
              break;

            case 1:
              goto LABEL_x77C8;

            case 2:
              goto LABEL_x77CC;

            case 4:
              v13 = "Newsession Ticket";
              break;

            case 11:
              v13 = "Certificate";
              break;

            case 12:
              v13 = "Server key exchange";
              break;

            case 13:
              goto LABEL_x77D4;

            case 14:
              goto LABEL_x77D0;

            case 15:
              v13 = "CERT verify";
              break;

            case 16:
              v13 = "Client key exchange";
              break;

            case 20:
              v13 = "Finished";
              break;

            case 22:
              v13 = "Certificate Status";
              break;

            default:
              goto LABEL_x76B0;
          }

          goto LABEL_x76B2;
        }

        if ( a3 == 22 )
        {
          v19 = "TLS handshake";
          goto LABEL_x7756;
        }

        if ( a3 > 22 )
        {
          if ( a3 == 23 )
          {
            v19 = "TLS app data";
            goto LABEL_x7756;
          }

          if ( a3 == 256 )
          {
            v19 = "TLS header";
            goto LABEL_x7756;
          }
        }
        else
        {
          if ( a3 == 20 )
          {
            v19 = "TLS change cipher";
            goto LABEL_x7756;
          }

          if ( a3 == 21 )
          {
            v19 = "TLS alert";
            goto LABEL_x7756;
          }
        }

        v19 = "TLS Unknown";

LABEL_x7756:
        v20 = (unsigned __int8)*a4;
        v21 = v20;
        goto LABEL_x7762;
      }
    }
  }

  return result;
}
