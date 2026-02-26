int __fastcall ssl_ctx_system_config(_DWORD *a1)
{
  unsigned int v1; // r4
  int v4; // r7
  int v5; // r0
  int v6; // r5
  _DWORD *v7; // r1
  int v8; // r6
  int (*v9)(); // r2
  int (*v10)(); // r6
  int v11; // r1
  int v12; // r2
  int v13; // r0
  _DWORD v14[2]; // [sp+14h] [bp-14h] BYREF
  unsigned int v15; // [sp+1Ch] [bp-Ch] BYREF
  char *s; // [sp+20h] [bp-8h] BYREF
  int v17; // [sp+24h] [bp-4h] BYREF

  v1 = 0;
  v14[0] = 0;
  if ( a1 )
  {
    v14[0] = "system_default";
    if ( conf_ssl_name_find("system_default")
      && (v4 = conf_ssl_get(v14[1], v14, &v15), v5 = SSL_CONF_CTX_new(), (v6 = v5) != 0) )
    {
      v7 = a1;
      v8 = *a1;
      SSL_CONF_CTX_set_ssl_ctx(v5, v7);
      v9 = *(int (**)())(v8 + 24);
      v10 = *(int (**)())(v8 + 28);
      if ( v9 == ssl_undefined_function )
      {
        v11 = 6;
      }
      else
      {
        v11 = 14;
      }

      if ( v9 == ssl_undefined_function )
      {
        v12 = 2;
      }
      else
      {
        v12 = 10;
      }

      if ( v10 == ssl_undefined_function )
      {
        v11 = v12;
      }

      SSL_CONF_CTX_set_flags(v6, v11, v12);
      if ( v15 )
      {
        while ( 1 )
        {
          conf_ssl_get_cmd(v4, v1++, &s, &v17);
          v13 = SSL_CONF_cmd(v6, s);
          if ( v13 <= 0 )
          {
            break;
          }

          if ( v1 >= v15 )
          {
            goto LABEL_x16A;
          }
        }

        if ( v13 == -2 )
        {
          ERR_put_error(20, 391, 139, "ssl/ssl_mcnf.c", 72);
        }
        else
        {
          ERR_put_error(20, 391, 384, "ssl/ssl_mcnf.c", 74);
        }

        ERR_add_error_data(6, "section=", v14[0]);
        return SSL_CONF_CTX_free(v6);
      }
      else
      {
LABEL_x16A:
        SSL_CONF_CTX_finish(v6);
        return SSL_CONF_CTX_free(v6);
      }
    }
    else
    {
      return SSL_CONF_CTX_free(0);
    }
  }
  else
  {
    ERR_put_error(20, 391, 67, "ssl/ssl_mcnf.c", 33);
    return SSL_CONF_CTX_free(0);
  }
}
