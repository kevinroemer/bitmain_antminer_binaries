int __fastcall ssl_module_init(int a1, int a2)
{
  int value; // r4
  int section; // r5
  int v5; // r1
  int v6; // r2
  int v7; // r1
  int v8; // r2
  int v9; // r5
  int v10; // r0
  int v11; // r4
  unsigned int v12; // r1
  int v13; // r5
  int v14; // r11
  int v15; // r1
  int v16; // r2
  int v17; // r0
  int v18; // r1
  int v19; // r2
  int v20; // r0
  int v21; // r4
  int v22; // r0
  const char *v23; // r7
  int v24; // r5
  int v25; // r6
  int v26; // r8
  char *v27; // r0
  int v28; // r0
  int v29; // r2
  bool v30; // zf
  unsigned int v32; // r2
  int v33; // [sp+0h] [bp-34h]
  int v34; // [sp+Ch] [bp-28h]
  int v35; // [sp+10h] [bp-24h]
  int v36; // [sp+18h] [bp-1Ch]
  int v37; // [sp+1Ch] [bp-18h]
  unsigned int v39; // [sp+24h] [bp-10h]

  value = CONF_imodule_get_value(a1);
  section = NCONF_get_section(a2, value);
  v36 = section;
  if ( OPENSSL_sk_num(section, v5, v6) <= 0 )
  {
    if ( section )
    {
      ERR_put_error(14, 123, 119, "crypto/conf/conf_ssl.c", 74);
    }
    else
    {
      ERR_put_error(14, 123, 120, "crypto/conf/conf_ssl.c", 72);
    }

    ERR_add_error_data(2, "section=", value);
    goto LABEL_x3FA2;
  }

  v9 = OPENSSL_sk_num(section, v7, v8);
  ssl_module_free();
  v10 = CRYPTO_zalloc(12 * v9, "crypto/conf/conf_ssl.c", 80);
  ssl_names = v10;
  if ( !v10 )
  {
LABEL_x3FA2:
    ssl_module_free();
    return 0;
  }

  ssl_names_count = v9;
  if ( v9 )
  {
    v39 = 0;
    v11 = v10;
    v37 = 0;
    v12 = 0;
    while ( 1 )
    {
      v13 = OPENSSL_sk_value(v36, v12);
      v14 = v11 + v37;
      v34 = NCONF_get_section(a2, *(_DWORD *)(v13 + 8));
      if ( OPENSSL_sk_num(v34, v15, v16) <= 0 )
      {
        if ( v34 )
        {
          ERR_put_error(14, 123, 117, "crypto/conf/conf_ssl.c", 95);
        }
        else
        {
          ERR_put_error(14, 123, 118, "crypto/conf/conf_ssl.c", 92);
        }

        v33 = *(_DWORD *)(v13 + 8);
        ERR_add_error_data(4, "name=", *(_DWORD *)(v13 + 4));
        goto LABEL_x3FA2;
      }

      v17 = CRYPTO_strdup(*(_DWORD *)(v13 + 4), "crypto/conf/conf_ssl.c", 99);
      *(_DWORD *)(v11 + v37) = v17;
      if ( !v17 )
      {
        goto LABEL_x3FA2;
      }

      v35 = OPENSSL_sk_num(v34, v18, v19);
      v20 = CRYPTO_zalloc(8 * v35, "crypto/conf/conf_ssl.c", 103);
      *(_DWORD *)(v14 + 4) = v20;
      if ( !v20 )
      {
        goto LABEL_x3FA2;
      }

      *(_DWORD *)(v14 + 8) = v35;
      v21 = 0;
      if ( v35 )
      {
        break;
      }

LABEL_x3FD2:
      v32 = v39 + 1;
      v39 = v32;
      v37 += 12;
      if ( ssl_names_count <= v32 )
      {
        return 1;
      }

      v12 = v32;
      v11 = ssl_names;
    }

    while ( 1 )
    {
      v22 = OPENSSL_sk_value(v34, v21);
      v23 = *(const char **)(v22 + 4);
      v24 = 8 * v21;
      v25 = *(_DWORD *)(v14 + 4);
      v26 = v22;
      ++v21;
      v27 = strchr(v23, 46);
      if ( v27 )
      {
        v23 = v27 + 1;
      }

      *(_DWORD *)(v25 + v24) = CRYPTO_strdup(v23, "crypto/conf/conf_ssl.c", 118);
      v28 = CRYPTO_strdup(*(_DWORD *)(v26 + 8), "crypto/conf/conf_ssl.c", 119);
      v29 = *(_DWORD *)(v25 + v24);
      *(_DWORD *)(v25 + v24 + 4) = v28;
      v30 = v28 == 0;
      if ( v28 )
      {
        v30 = v29 == 0;
      }

      if ( v30 )
      {
        goto LABEL_x3FA2;
      }

      if ( v35 == v21 )
      {
        goto LABEL_x3FD2;
      }
    }
  }

  return 1;
}
