int __fastcall printsub(int result, unsigned int a2, unsigned __int8 *a3, unsigned int a4)
{
  int v5; // r4
  unsigned int v7; // r6
  unsigned int v8; // r8
  const char *v9; // r2
  int v10; // r9
  bool v11; // zf
  unsigned int v12; // r3
  int v13; // r3
  int v14; // r2
  unsigned __int8 *v15; // r6
  unsigned __int8 *v16; // r5
  int v17; // t1
  unsigned __int8 *v18; // r6
  unsigned __int8 *v19; // r5
  int v20; // r2
  int v21; // t1
  char **v22; // r2
  int v23; // r0
  const char *v24; // r1
  char **v25; // r2
  int v26; // r0
  const char *v27; // r1

  v5 = result;
  v7 = a4;
  if ( *(_BYTE *)(result + 784) )
  {
    v8 = a2;
    if ( a2 )
    {
      v9 = "SENT";
      if ( a2 == 60 )
      {
        v9 = "RCVD";
      }

      Curl_infof(result, "%s IAC SB ", v9, "RCVD", a4);
      if ( v7 > 2 )
      {
        v8 = a3[v7 - 2];
        v10 = a3[v7 - 1];
        v11 = v8 == 255;
        if ( v8 == 255 )
        {
          v11 = v10 == 240;
        }

        if ( v11 )
        {
          v8 = 255;
        }
        else
        {
          Curl_infof(v5, "(terminated by ");
          if ( v8 <= 39 )
          {
            Curl_infof(v5, "%s ", telnetoptions[v8]);
          }
          else
          {
            if ( v8 - 236 > 19 )
            {
              v23 = v5;
              v24 = "%u ";
              v22 = (char **)v8;
            }
            else
            {
              v22 = telnetoptions;
              v23 = v5;
              v24 = "%s ";
            }

            if ( v8 - 236 <= 19 )
            {
              v22 = (char **)v22[v8 - 196];
            }

            Curl_infof(v23, v24, v22);
          }

          if ( v10 <= 39 )
          {
            Curl_infof(v5, "%s", telnetoptions[v10]);
          }
          else
          {
            if ( (unsigned int)(v10 - 236) > 19 )
            {
              v25 = (char **)v10;
              v26 = v5;
              v27 = "%d";
            }
            else
            {
              v25 = telnetoptions;
              v26 = v5;
              v27 = "%s";
            }

            if ( (unsigned int)(v10 - 236) <= 19 )
            {
              v25 = (char **)v25[v10 - 196];
            }

            Curl_infof(v26, v27, v25);
          }

          Curl_infof(v5, ", not IAC SE!) ");
        }
      }
      else
      {
        v8 = 0;
      }

      v7 -= 2;
    }

    if ( !v7 )
    {
      return Curl_infof(v5, "(Empty suboption?)");
    }

    v12 = *a3;
    if ( v12 > 39 )
    {
      result = Curl_infof(v5, "%d (unknown)", a3[v8]);
    }
    else
    {
      if ( (unsigned __int8)(v12 - 24) > 15u || ((1 << (v12 - 24)) & 0x8881) == 0 )
      {
        result = Curl_infof(v5, "%s (unsupported)", telnetoptions[v12]);
        v13 = *a3;
        if ( v13 != 31 )
        {
          goto LABEL_x969A;
        }

        goto LABEL_x96C0;
      }

      result = Curl_infof(v5, "%s", telnetoptions[v12]);
    }

    v13 = *a3;
    if ( v13 != 31 )
    {
LABEL_x969A:
      v14 = a3[1];
      switch ( a3[1] )
      {
        case 0u:
          result = Curl_infof(v5, " IS", v14);
          v13 = *a3;
          break;

        case 1u:
          result = Curl_infof(v5, " SEND", v14);
          v13 = *a3;
          break;

        case 2u:
          result = Curl_infof(v5, " INFO/REPLY", v14);
          v13 = *a3;
          break;

        case 3u:
          result = Curl_infof(v5, " NAME", v14);
          v13 = *a3;
          break;

        default:
          break;
      }

      switch ( v13 )
      {
        case 35:
          goto LABEL_x9772;

        case 39:
          if ( !a3[1] )
          {
            result = Curl_infof(v5, " ", v14);
            if ( v7 > 3 )
            {
              v18 = &a3[v7];
              v19 = a3 + 3;
              do
              {
                v21 = *v19++;
                v20 = v21;
                if ( v21 )
                {
                  if ( v20 == 1 )
                  {
                    result = Curl_infof(v5, " = ");
                  }
                  else
                  {
                    result = Curl_infof(v5, "%c", v20);
                  }
                }
                else
                {
                  result = Curl_infof(v5, ", ");
                }
              }
              while ( v19 != v18 );
            }
          }

          break;

        case 24:
LABEL_x9772:
          a3[v7] = 0;
          result = Curl_infof(v5, " \"%s\"", (const char *)a3 + 2);
          break;

        default:
          if ( v7 > 2 )
          {
            v15 = &a3[v7];
            v16 = a3 + 2;
            do
            {
              v17 = *v16++;
              result = Curl_infof(v5, " %.2x", v17);
            }
            while ( v16 != v15 );
          }

          break;
      }

LABEL_x96DE:
      if ( a2 )
      {
        return Curl_infof(v5, "\n");
      }

      return result;
    }

LABEL_x96C0:
    if ( v7 > 4 )
    {
      result = Curl_infof(v5, "Width: %hu ; Height: %hu", a3[2] | (a3[1] << 8), a3[4] | (a3[3] << 8));
    }

    goto LABEL_x96DE;
  }

  return result;
}
