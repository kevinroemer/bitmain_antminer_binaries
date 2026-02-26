int __fastcall Curl_cert_hostcheck(const char *a1, const char *a2)
{
  int v2; // r4
  char *v4; // r5
  const char *v5; // r0
  char *v6; // r6
  size_t v7; // r0
  size_t v8; // r0
  char *v9; // r4
  char *v10; // r0
  char *v11; // r7
  unsigned __int8 *v12; // r8
  _BYTE buf[12]; // [sp+8h] [bp-20h] BYREF
  _BYTE v15[20]; // [sp+14h] [bp-14h] BYREF

  if ( a1 )
  {
    if ( *a1 )
    {
      if ( a2 )
      {
        if ( *a2 )
        {
          v4 = Curl_cstrdup(a1);
          if ( v4 )
          {
            v5 = Curl_cstrdup(a2);
            v6 = (char *)v5;
            if ( !v5 )
            {
              v2 = 0;
              goto LABEL_xB5C;
            }

            v7 = strlen(v5) - 1;
            if ( v6[v7] == 46 )
            {
              v6[v7] = 0;
            }

            v8 = strlen(v4) - 1;
            if ( v4[v8] == 46 )
            {
              v4[v8] = 0;
            }

            v9 = strchr(v4, 42);
            if ( !v9 )
            {
              goto LABEL_xB92;
            }

            if ( inet_pton(2, v6, buf) > 0 || inet_pton(10, v6, v15) > 0 )
            {
              goto LABEL_xB52;
            }

            v10 = strchr(v4, 46);
            v11 = v10;
            if ( v10 && strchr(v10 + 1, 46) && v9 <= v11 && !Curl_raw_nequal(v4, "xn--", 4) )
            {
              v12 = (unsigned __int8 *)strchr(v6, 46);
              if ( !v12
                || !Curl_raw_equal(v11, v12)
                || v12 - (unsigned __int8 *)v6 < v11 - v4
                || !Curl_raw_nequal(v4, (unsigned __int8 *)v6, v9 - v4)
                || !Curl_raw_nequal(v9 + 1, &v12[-(v11 - (v9 + 1))], v11 - (v9 + 1)) )
              {
                goto LABEL_xB52;
              }
            }
            else
            {
LABEL_xB92:
              if ( !Curl_raw_equal(v4, (unsigned __int8 *)v6) )
              {
LABEL_xB52:
                v2 = 0;

LABEL_xB54:
                Curl_cfree(v6);

LABEL_xB5C:
                Curl_cfree(v4);
                return v2;
              }
            }

            v2 = 1;
            goto LABEL_xB54;
          }
        }
      }
    }
  }

  return 0;
}
