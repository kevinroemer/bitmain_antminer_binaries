int __fastcall CONF_modules_load(int a1, int a2, char a3)
{
  int string; // r0
  int result; // r0
  _DWORD *v6; // r11
  unsigned int v7; // r7
  int v8; // r0
  const char *v9; // r6
  const char *v10; // r9
  char *v11; // r0
  size_t v12; // r8
  int v13; // r10
  int v14; // r4
  bool v15; // cc
  unsigned int v16; // r1
  int v17; // r8
  int v18; // r0
  int v19; // r10
  _DWORD *v20; // r0
  int *v21; // r0
  _DWORD *v22; // r0
  _DWORD *v23; // r8
  _BYTE *v24; // r0
  void *v25; // r3
  int (__fastcall *v26)(_DWORD *, int); // r3
  int v27; // r10
  int *v28; // r0
  int v29; // r3
  void (__fastcall *v30)(_DWORD *); // r3
  __int16 v31; // r4
  int v32; // [sp+10h] [bp-2Ch]
  int v33; // [sp+14h] [bp-28h]
  int v34; // [sp+18h] [bp-24h]
  int v36; // [sp+20h] [bp-1Ch]
  int v37; // [sp+24h] [bp-18h]
  _BYTE v38[20]; // [sp+28h] [bp-14h] BYREF

  if ( !a1 )
  {
    return 1;
  }

  if ( a2 )
  {
    string = ((int (*)(void))NCONF_get_string)();
    if ( string )
    {
      goto LABEL_xE7DA;
    }

    if ( (a3 & 0x20) == 0 )
    {
      goto LABEL_xEA4A;
    }
  }

  string = NCONF_get_string(a1, 0, "openssl_conf");
  if ( !string )
  {
LABEL_xEA4A:
    ERR_clear_error();
    return 1;
  }

LABEL_xE7DA:
  result = NCONF_get_section(a1, string);
  v6 = (_DWORD *)result;
  if ( !result )
  {
    return result;
  }

  v7 = 0;
  v33 = a3 & 8;
  v32 = a3 & 4;
  v34 = a3 & 1;
  if ( sk_num(result) > 0 )
  {
    while ( 2 )
    {
      v8 = sk_value(v6, v7);
      v9 = *(const char **)(v8 + 4);
      v10 = *(const char **)(v8 + 8);
      v11 = strrchr(v9, 46);
      if ( v11 )
      {
        v12 = v11 - v9;
      }
      else
      {
        v12 = strlen(v9);
      }

      v13 = 0;
      while ( 1 )
      {
        v15 = v13 < sk_num(supported_modules);
        v16 = v13++;
        if ( !v15 )
        {
          break;
        }

        v14 = sk_value((_DWORD *)supported_modules, v16);
        if ( !strncmp(*(const char **)(v14 + 4), v9, v12) )
        {
          goto LABEL_xE8FE;
        }
      }

      if ( v33 )
      {
        goto LABEL_xE858;
      }

      v17 = NCONF_get_string(a1, v10, "path");
      if ( !v17 )
      {
        v17 = (int)v9;
        ERR_clear_error();
      }

      v18 = DSO_load(0);
      v19 = v18;
      if ( v18 )
      {
        v36 = DSO_bind_func(v18, "OPENSSL_init");
        if ( v36 )
        {
          v37 = DSO_bind_func(v19, "OPENSSL_finish");
          if ( supported_modules || (supported_modules = (int)sk_new_null()) != 0 )
          {
            v20 = CRYPTO_malloc(24, (int)"conf_mod.c", 285);
            v14 = (int)v20;
            if ( v20 )
            {
              *v20 = v19;
              v20[1] = BUF_strdup(v9);
              *(_DWORD *)(v14 + 16) = 0;
              *(_DWORD *)(v14 + 8) = v36;
              v21 = (int *)supported_modules;
              *(_DWORD *)(v14 + 12) = v37;
              if ( sk_push(v21, v14) )
              {
LABEL_xE8FE:
                v22 = CRYPTO_malloc(20, (int)"conf_mod.c", 340);
                v23 = v22;
                if ( !v22 )
                {
                  goto LABEL_xE9A0;
                }

                *v22 = v14;
                v22[1] = BUF_strdup(v9);
                v24 = BUF_strdup(v10);
                v25 = (void *)v23[1];
                v23[2] = v24;
                v23[4] = 0;
                if ( !v25 )
                {
LABEL_xE994:
                  if ( v24 )
                  {
                    CRYPTO_free(v24);
                  }

                  CRYPTO_free(v23);
                  goto LABEL_xE9A0;
                }

                if ( !v24 )
                {
                  goto LABEL_xE98A;
                }

                v26 = *(int (__fastcall **)(_DWORD *, int))(v14 + 8);
                if ( v26 )
                {
                  if ( v26(v23, a1) <= 0 )
                  {
                    v30 = *(void (__fastcall **)(_DWORD *))(v14 + 12);
                    if ( !v30 )
                    {
                      goto LABEL_xE97E;
                    }

                    goto LABEL_xE9FC;
                  }

                  v27 = 1;
                  v28 = (int *)initialized_modules;
                  if ( initialized_modules )
                  {
                    goto LABEL_xE952;
                  }
                }
                else
                {
                  v28 = (int *)initialized_modules;
                  v27 = 0;
                  if ( initialized_modules )
                  {
LABEL_xE952:
                    if ( sk_push(v28, (int)v23) )
                    {
                      ++*(_DWORD *)(v14 + 16);
                      goto LABEL_xE868;
                    }

                    v29 = 370;

LABEL_xE966:
                    ERR_put_error(14, 115, 65, (int)"conf_mod.c", v29);
                    v30 = *(void (__fastcall **)(_DWORD *))(v14 + 12);
                    if ( !v30 || !v27 )
                    {
LABEL_xE97E:
                      if ( v23 )
                      {
                        goto LABEL_xE984;
                      }

LABEL_xE9A0:
                      if ( v32 )
                      {
                        goto LABEL_xE860;
                      }

                      ERR_put_error(14, 118, 109, (int)"conf_mod.c", 223);
                      BIO_snprintf(v38, 13u, "%-8d", -1);
                      ERR_add_error_data(6, "module=", v9, ", value=", v10, ", retcode=", v38);
                      if ( !v34 )
                      {
                        return -1;
                      }

LABEL_xE868:
                      if ( (int)++v7 < sk_num((int)v6) )
                      {
                        continue;
                      }

                      return 1;
                    }

LABEL_xE9FC:
                    v30(v23);

LABEL_xE984:
                    v25 = (void *)v23[1];
                    if ( !v25 )
                    {
LABEL_xE990:
                      v24 = (_BYTE *)v23[2];
                      goto LABEL_xE994;
                    }

LABEL_xE98A:
                    CRYPTO_free(v25);
                    goto LABEL_xE990;
                  }
                }

                v28 = sk_new_null();
                v29 = 364;
                initialized_modules = (int)v28;
                if ( !v28 )
                {
                  goto LABEL_xE966;
                }

                goto LABEL_xE952;
              }

              CRYPTO_free((void *)v14);
            }
          }

          v31 = 0;
        }
        else
        {
          v31 = 112;
        }

        DSO_free(v19);
      }
      else
      {
        v31 = 110;
      }

      break;
    }

    ERR_put_error(14, 117, v31, (int)"conf_mod.c", 271);
    ERR_add_error_data(4, "module=", v9, ", path=", v17);

LABEL_xE858:
    if ( !v32 )
    {
      ERR_put_error(14, 118, 113, (int)"conf_mod.c", 212);
      ERR_add_error_data(2, "module=", v9);
    }

LABEL_xE860:
    if ( v34 )
    {
      goto LABEL_xE868;
    }

    return -1;
  }

  return 1;
}
