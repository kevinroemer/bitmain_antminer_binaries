int __fastcall Curl_pin_peer_pubkey(int a1, char *s1, const void *a3, size_t a4)
{
  int v4; // r4
  bool v8; // zf
  int v9; // r8
  FILE *v11; // r0
  FILE *v12; // r7
  char *v13; // r9
  void *v14; // r9
  int v15; // r5
  size_t v16; // r6
  void *v17; // r0
  void *v18; // r9
  char *v19; // r5
  const char *v20; // r6
  char *v21; // r5
  size_t v22; // r0
  void *v23; // r11
  unsigned int v24; // r8
  size_t v25; // r0
  size_t v26; // r4
  void *v27; // r0
  char *v28; // r0
  int v29; // r4
  unsigned int v30; // r8
  char *v31; // r0
  unsigned int v32; // r11
  void *v33; // r0
  void *v34; // r4
  int v35; // r3
  int v36; // r2
  int v37; // r10
  void *ptr; // [sp+Ch] [bp-10h] BYREF
  int v39; // [sp+10h] [bp-Ch] BYREF
  void *s1a; // [sp+14h] [bp-8h] BYREF

  v4 = (int)s1;
  ptr = nullptr;
  if ( s1 )
  {
    v8 = a3 == nullptr;
    if ( a3 )
    {
      v8 = a4 == 0;
    }

    v9 = v8;
    if ( v8 )
    {
      return 90;
    }

    if ( strncmp(s1, "sha256//", 8u) )
    {
      v11 = (FILE *)fopen64(v4, "rb");
      v12 = v11;
      if ( v11 )
      {
        if ( fseek(v11, v9, 2) )
        {
          goto LABEL_xCEB0;
        }

        v24 = ftell(v12);
        if ( fseek(v12, 0, 0) )
        {
          goto LABEL_xCEB0;
        }

        if ( v24 > 1048576 )
        {
          goto LABEL_xCEB0;
        }

        curlx_sotouz();
        v26 = v25;
        if ( a4 > v25 || (v27 = Curl_cmalloc(v25 + 1), (v13 = (char *)v27) == nullptr) )
        {
LABEL_xCEB0:
          v4 = 90;
          v13 = nullptr;
        }
        else
        {
          if ( fread(v27, v26, 1u, v12) == 1 )
          {
            if ( a4 == v26 )
            {
              if ( !memcmp(a3, v13, a4) )
              {
                v4 = 0;
              }
              else
              {
                v4 = 90;
              }

              goto LABEL_xCEBA;
            }

            v13[v26] = 0;
            v28 = strstr(v13, "-----BEGIN PUBLIC KEY-----");
            if ( v28 )
            {
              v29 = v28 - v13;
              if ( v28 == v13 || *(v28 - 1) == 10 )
              {
                v30 = v29 + 26;
                v31 = strstr(v28 + 26, "\n-----END PUBLIC KEY-----");
                if ( v31 )
                {
                  v32 = v31 - v13;
                  v33 = Curl_cmalloc(-25 - v29 + v31 - v13);
                  v34 = v33;
                  if ( v33 )
                  {
                    v35 = 0;
                    while ( v32 > v30 )
                    {
                      v36 = (unsigned __int8)v13[v30++];
                      if ( v36 != 13 && v36 != 10 )
                      {
                        *((_BYTE *)v33 + v35++) = v36;
                      }
                    }

                    *((_BYTE *)v33 + v35) = 0;
                    v37 = Curl_base64_decode(v33, &ptr, &v39);
                    Curl_cfree(v34);
                    if ( !v37 && a4 == v39 )
                    {
                      if ( !memcmp(a3, ptr, a4) )
                      {
                        v4 = 0;
                      }
                      else
                      {
                        v4 = 90;
                      }
                    }
                    else
                    {
                      v4 = 90;
                    }

                    goto LABEL_xCEBA;
                  }
                }
              }
            }
          }

          v4 = 90;
        }

LABEL_xCEBA:
        Curl_cfree(v13);
        Curl_cfree(ptr);
        ptr = nullptr;
        fclose(v12);
        return v4;
      }

      return 90;
    }

    v14 = Curl_cmalloc(32u);
    if ( v14 )
    {
      Curl_ossl_sha256sum(a3, a4, v14, 32);
      v15 = Curl_base64_encode(a1, v14, 32, &s1a, &v39);
      Curl_cfree(v14);
      if ( v15 )
      {
        return v15;
      }
      else
      {
        Curl_infof(a1, "\t public key hash: sha256//%s\n", (const char *)s1a);
        v16 = strlen((const char *)v4) + 1;
        v17 = Curl_cmalloc(v16);
        v18 = v17;
        if ( v17 )
        {
          v19 = (char *)v17;
          memcpy(v17, (const void *)v4, v16);
          do
          {
            v20 = v19 + 8;
            v21 = strstr(v19, aSha256);
            if ( v21 )
            {
              *v21 = 0;
            }

            v22 = strlen(v20);
            if ( v22 == v39 )
            {
              v23 = s1a;
              if ( !memcmp(s1a, v20, v22) )
              {
                v4 = 0;
                goto LABEL_xCF94;
              }
            }

            if ( !v21 )
            {
              break;
            }

            *v21 = 59;
            v19 = strstr(v21, "sha256//");
          }
          while ( v19 );

          v23 = s1a;
          v4 = 90;

LABEL_xCF94:
          Curl_cfree(v23);
          s1a = nullptr;
          Curl_cfree(v18);
        }
        else
        {
          v4 = 27;
          Curl_cfree(s1a);
        }
      }
    }
    else
    {
      return 27;
    }
  }

  return v4;
}
