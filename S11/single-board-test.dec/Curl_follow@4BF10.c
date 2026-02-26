int __fastcall Curl_follow(int a1, unsigned __int8 *a2, int a3)
{
  const char *v6; // r0
  char *v7; // r11
  char *v8; // r0
  const char *v9; // r7
  int v10; // r4
  char *v11; // r0
  char *v12; // r0
  char *v13; // r0
  unsigned __int8 *v14; // r4
  int v15; // r5
  char *v16; // r0
  int v17; // r9
  size_t v18; // r5
  char *v19; // r0
  const char *v20; // r9
  int v21; // r3
  unsigned __int8 *v22; // r1
  const char *v23; // r4
  int v24; // r2
  int v25; // r3
  int v27; // r0
  const char *v28; // r0
  int v29; // r2
  int v30; // r3
  int v31; // r2
  char *v32; // r0
  int v33; // r3
  int v34; // t1
  int v35; // r4
  const char *v36; // r2
  int v37; // r3
  char *v38; // r5
  char *v39; // r0
  bool v40; // cc
  char *v41; // r0
  char v42; // [sp+7h] [bp-15h] BYREF
  char v43; // [sp+8h] [bp-14h] BYREF

  if ( a3 != 3 )
  {
    goto LABEL_xBF22;
  }

  v29 = *(_DWORD *)(a1 + 384);
  v30 = *(_DWORD *)(a1 + 380);
  if ( v29 == -1 || v29 > v30 )
  {
    v31 = *(unsigned __int8 *)(a1 + 774);
    *(_DWORD *)(a1 + 380) = v30 + 1;
    *(_BYTE *)(a1 + 34216) = 1;
    if ( v31 )
    {
      if ( *(_BYTE *)(a1 + 1116) )
      {
        Curl_cfree(*(void **)(a1 + 1112));
        *(_DWORD *)(a1 + 1112) = 0;
        *(_BYTE *)(a1 + 1116) = 0;
      }

      v32 = Curl_cstrdup(*(const char **)(a1 + 1104));
      *(_DWORD *)(a1 + 1112) = v32;
      if ( !v32 )
      {
        return 27;
      }

      *(_BYTE *)(a1 + 1116) = 1;
    }

LABEL_xBF22:
    if ( _isoc99_sscanf(a2, "%15[^?&/:]://%c", &v43, &v42) == 2 )
    {
      v27 = strlen_url(a2);
      v28 = (const char *)Curl_cmalloc(v27 + 1);
      v23 = v28;
      if ( v28 )
      {
        strcpy_url((int)v28, a2);
        Curl_cfree(a2);
        if ( a3 != 1 )
        {
          *(_BYTE *)(a1 + 34260) = 0;
          goto LABEL_xC022;
        }

        goto LABEL_xC0AA;
      }

      return 27;
    }

    v6 = Curl_cstrdup(*(const char **)(a1 + 1104));
    v7 = (char *)v6;
    if ( v6 )
    {
      v8 = strstr(v6, "//");
      v9 = v8 + 2;
      if ( !v8 )
      {
        v9 = v7;
      }

      v10 = *a2;
      if ( v10 == 47 )
      {
        if ( a2[1] == 47 )
        {
          v14 = a2 + 2;
          *v9 = 0;
        }
        else
        {
          v38 = strchr(v9, *a2);
          if ( v38 )
          {
            v39 = strchr(v9, 63);
            v40 = v39 != nullptr;
            if ( v39 )
            {
              v40 = v38 > v39;
            }

            if ( v40 )
            {
              v38 = v39;
            }

            v14 = a2;
            *v38 = 0;
          }
          else
          {
            v41 = strchr(v9, 63);
            v14 = a2;
            if ( v41 )
            {
              *v41 = 0;
              v14 = a2;
            }
          }
        }

LABEL_xBFC4:
        v17 = strlen_url(v14);
        v18 = strlen(v7);
        v19 = (char *)Curl_cmalloc(v18 + v17 + 2);
        v20 = v19;
        if ( v19 )
        {
          memcpy(v19, v7, v18);
          v21 = *v14;
          if ( v21 != 47 && (!v9 || *v9) && v21 != 63 )
          {
            v20[v18++] = 47;
          }

          v22 = v14;
          v23 = v20;
          strcpy_url((int)&v20[v18], v22);
          Curl_cfree(v7);
          Curl_cfree(a2);
          if ( a3 != 1 )
          {
LABEL_xC022:
            if ( *(_BYTE *)(a1 + 1108) )
            {
              Curl_cfree(*(void **)(a1 + 1104));
            }

            *(_DWORD *)(a1 + 1104) = v23;
            *(_BYTE *)(a1 + 1108) = 1;
            Curl_infof(a1, "Issue another request to this URL: '%s'\n", v23);
            v25 = *(_DWORD *)(a1 + 34548);
            if ( v25 == 302 )
            {
              if ( (unsigned int)(*(_DWORD *)(a1 + 632) - 2) > 1 || (*(_DWORD *)(a1 + 388) & 2) != 0 )
              {
                goto LABEL_xC064;
              }
            }
            else
            {
              if ( v25 == 303 )
              {
                if ( *(_DWORD *)(a1 + 632) != 1 && (*(_DWORD *)(a1 + 388) & 4) == 0 )
                {
                  v35 = *(unsigned __int8 *)(a1 + 775);
                  v36 = "GET";
                  *(_DWORD *)(a1 + 632) = 1;
                  if ( v35 )
                  {
                    v36 = "HEAD";
                  }

                  Curl_infof(a1, "Disables POST, goes with %s\n", v36, "HEAD");
                }

                goto LABEL_xC064;
              }

              if ( v25 != 301
                || (unsigned int)(*(_DWORD *)(a1 + 632) - 2) > 1
                || (v37 = *(_DWORD *)(a1 + 388), v24 = v37 << 31, (v37 & 1) != 0) )
              {
LABEL_xC064:
                Curl_pgrsTime(a1, 10);
                Curl_pgrsResetTimesSizes(a1);
                return 0;
              }
            }

            Curl_infof(a1, "Switch from POST to GET\n", v24);
            *(_DWORD *)(a1 + 632) = 1;
            goto LABEL_xC064;
          }

LABEL_xC0AA:
          *(_DWORD *)(a1 + 34592) = v23;
          return 0;
        }

        Curl_cfree(v7);
        return 27;
      }

      v11 = strchr(v9, 63);
      if ( v11 )
      {
        *v11 = 0;
        v10 = *a2;
      }

      if ( v10 != 63 )
      {
        v12 = strrchr(v9, 47);
        if ( v12 )
        {
          *v12 = 0;
          v10 = *a2;
        }
      }

      v13 = strchr(v9, 47);
      v9 = v13 + 1;
      if ( !v13 )
      {
        v9 = nullptr;
      }

      if ( v10 != 46 )
      {
        v14 = a2;
        v15 = 0;
        goto LABEL_xBFA4;
      }

      v33 = a2[1];
      if ( v33 == 47 )
      {
        v14 = a2 + 2;
        if ( a2[2] != 46 )
        {
          goto LABEL_xC282;
        }

        v33 = a2[3];
      }
      else
      {
        v14 = a2;
      }

      if ( v33 == 46 )
      {
        v15 = 0;
        if ( v14[2] == 47 )
        {
          do
          {
            v34 = v14[3];
            v14 += 3;
            ++v15;
          }
          while ( v34 == 46 && v14[1] == 46 && v14[2] == 47 );
        }

LABEL_xBFA4:
        if ( v9 && v15 )
        {
          while ( 1 )
          {
            v16 = strrchr(v9, 47);
            if ( !v16 )
            {
              break;
            }

            --v15;
            *v16 = 0;
            if ( !v15 )
            {
              goto LABEL_xBFC4;
            }
          }

          *v9 = 0;
        }

        goto LABEL_xBFC4;
      }

LABEL_xC282:
      v15 = 0;
      goto LABEL_xBFA4;
    }

    return 27;
  }

  Curl_failf(a1, "Maximum (%ld) redirects followed", v29);
  return 47;
}
