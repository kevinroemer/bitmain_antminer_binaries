int __fastcall CONF_modules_load(int a1, int a2, char a3)
{
  int string; // r0
  int result; // r0
  int v6; // r1
  int v7; // r2
  int v8; // r11
  int v9; // r7
  int v10; // r0
  const char *v11; // r6
  char *v12; // r0
  int v13; // r1
  int v14; // r2
  size_t v15; // r8
  int v16; // r9
  int *v17; // r4
  bool v18; // cc
  int v19; // r2
  int v20; // r1
  int v21; // r9
  int v22; // r0
  int v23; // r8
  int v24; // r0
  int *v25; // r0
  int v26; // r0
  int **v27; // r0
  int **v28; // r8
  int v29; // r0
  int *v30; // r3
  bool v31; // zf
  char v32; // r9
  int (__fastcall *v33)(int **, int); // r3
  int v34; // r0
  int v35; // r2
  void (__fastcall *v36)(int **); // r2
  int v37; // r3
  int v38; // r4
  int v39; // [sp+0h] [bp-70h]
  const char *v40; // [sp+4h] [bp-6Ch]
  _BYTE *v41; // [sp+8h] [bp-68h]
  int v42; // [sp+14h] [bp-5Ch]
  int v43; // [sp+18h] [bp-58h]
  int v44; // [sp+1Ch] [bp-54h]
  int v45; // [sp+20h] [bp-50h]
  int v47; // [sp+2Ch] [bp-44h]
  int v48; // [sp+30h] [bp-40h]
  int v49; // [sp+34h] [bp-3Ch]
  _BYTE v50[56]; // [sp+38h] [bp-38h] BYREF

  if ( !a1 )
  {
    return 1;
  }

  if ( a2 )
  {
    string = ((int (*)(void))NCONF_get_string)();
    if ( string )
    {
      goto LABEL_x3634;
    }

    if ( (a3 & 0x20) == 0 )
    {
      goto LABEL_x390C;
    }
  }

  string = NCONF_get_string(a1, 0, "openssl_conf");
  if ( !string )
  {
LABEL_x390C:
    ERR_clear_error(0);
    return 1;
  }

LABEL_x3634:
  result = NCONF_get_section(a1, string);
  v8 = result;
  if ( result )
  {
    v9 = 0;
    v45 = a3 & 8;
    v43 = a3 & 4;
    v44 = a3 & 1;
    if ( OPENSSL_sk_num(result, v6, v7) > 0 )
    {
      while ( 2 )
      {
        v10 = OPENSSL_sk_value(v8, v9);
        v11 = *(const char **)(v10 + 4);
        v42 = *(_DWORD *)(v10 + 8);
        v12 = strrchr(v11, 46);
        v15 = v12 - v11;
        if ( !v12 )
        {
          v15 = strlen(v11);
        }

        v16 = 0;
        while ( 1 )
        {
          v18 = v16 < OPENSSL_sk_num(supported_modules, v13, v14);
          v20 = v16++;
          if ( !v18 )
          {
            break;
          }

          v17 = (int *)OPENSSL_sk_value(supported_modules, v20);
          if ( !strncmp((const char *)v17[1], v11, v15) )
          {
            goto LABEL_x3782;
          }
        }

        if ( v45 )
        {
          goto LABEL_x36C2;
        }

        v21 = NCONF_get_string(a1, v42, "path");
        if ( !v21 )
        {
          v21 = (int)v11;
          ERR_clear_error(0);
        }

        v22 = DSO_load(0, v21, 0, 0, v39, v40, v41);
        v23 = v22;
        v47 = v22;
        if ( !v22 )
        {
          v38 = 110;
          goto LABEL_x3928;
        }

        v48 = DSO_bind_func(v22, "OPENSSL_init");
        if ( !v48 )
        {
          v38 = 112;
          v22 = v47;
          goto LABEL_x3928;
        }

        v24 = DSO_bind_func(v23, "OPENSSL_finish");
        v49 = v24;
        if ( !supported_modules )
        {
          supported_modules = OPENSSL_sk_new_null(v24);
          if ( !supported_modules )
          {
LABEL_x3924:
            v22 = v47;
            v38 = 0;

LABEL_x3928:
            DSO_free(v22);
            ERR_put_error(14, 117, v38, "crypto/conf/conf_mod.c", 224);
            v39 = v21;
            ERR_add_error_data(4, "module=", v11);

LABEL_x36C2:
            if ( !v43 )
            {
              ERR_put_error(14, 118, 113, "crypto/conf/conf_mod.c", 165);
              ERR_add_error_data(2, "module=", v11);
            }

LABEL_x36CA:
            if ( v44 )
            {
              goto LABEL_x36D2;
            }

            return -1;
          }
        }

        v25 = (int *)CRYPTO_zalloc(24, "crypto/conf/conf_mod.c", 238);
        v17 = v25;
        if ( !v25 )
        {
          ERR_put_error(14, 122, 65, "crypto/conf/conf_mod.c", 239);
          goto LABEL_x3924;
        }

        *v25 = v47;
        v26 = CRYPTO_strdup(v11, "crypto/conf/conf_mod.c", 244);
        v17[1] = v26;
        v17[2] = v48;
        v17[3] = v49;
        if ( !v26 )
        {
          CRYPTO_free(v17, "crypto/conf/conf_mod.c", 248);
          goto LABEL_x3924;
        }

        if ( !OPENSSL_sk_push(supported_modules, v17) )
        {
          CRYPTO_free(v17[1], "crypto/conf/conf_mod.c", 253);
          CRYPTO_free(v17, "crypto/conf/conf_mod.c", 254);
          goto LABEL_x3924;
        }

LABEL_x3782:
        v27 = (int **)CRYPTO_malloc(20, "crypto/conf/conf_mod.c", 298);
        v28 = v27;
        if ( !v27 )
        {
          goto LABEL_x3854;
        }

        *v27 = v17;
        v27[1] = (int *)CRYPTO_strdup(v11, "crypto/conf/conf_mod.c", 303);
        v29 = CRYPTO_strdup(v42, "crypto/conf/conf_mod.c", 304);
        v30 = v28[1];
        v28[2] = (int *)v29;
        v28[4] = nullptr;
        v31 = v29 == 0;
        if ( v29 )
        {
          v31 = v30 == nullptr;
        }

        v32 = v31;
        if ( v31 )
        {
LABEL_x382A:
          CRYPTO_free(v30, "crypto/conf/conf_mod.c", 344);
          CRYPTO_free(v28[2], "crypto/conf/conf_mod.c", 345);
          CRYPTO_free(v28, "crypto/conf/conf_mod.c", 346);

LABEL_x3854:
          if ( v43 )
          {
            goto LABEL_x36CA;
          }

          ERR_put_error(14, 118, 109, "crypto/conf/conf_mod.c", 177);
          BIO_snprintf(v50, 13u, "%-8d", -1);
          v41 = v50;
          v39 = v42;
          v40 = ", retcode=";
          ERR_add_error_data(6, "module=", v11);
          if ( !v44 )
          {
            return -1;
          }

LABEL_x36D2:
          if ( ++v9 < OPENSSL_sk_num(v8, v20, v19) )
          {
            continue;
          }

          return 1;
        }

        break;
      }

      v33 = (int (__fastcall *)(int **, int))v17[2];
      if ( v33 )
      {
        if ( v33(v28, a1) <= 0 )
        {
          v36 = (void (__fastcall *)(int **))v17[3];
          if ( !v36 )
          {
            goto LABEL_x3826;
          }

          goto LABEL_x3822;
        }

        v32 = 1;
      }

      v34 = initialized_modules;
      if ( initialized_modules || (v34 = OPENSSL_sk_new_null(0), (initialized_modules = v34) != 0) )
      {
        if ( OPENSSL_sk_push(v34, v28) )
        {
          ++v17[4];
          goto LABEL_x36D2;
        }

        v35 = 328;
      }
      else
      {
        v35 = 322;
      }

      ERR_put_error(14, 115, 65, "crypto/conf/conf_mod.c", v35);
      v36 = (void (__fastcall *)(int **))v17[3];
      if ( v36 )
      {
        v37 = v32 & 1;
      }
      else
      {
        v37 = 0;
      }

      if ( !v37 )
      {
        goto LABEL_x3826;
      }

LABEL_x3822:
      v36(v28);

LABEL_x3826:
      v30 = v28[1];
      goto LABEL_x382A;
    }

    return 1;
  }

  return result;
}
