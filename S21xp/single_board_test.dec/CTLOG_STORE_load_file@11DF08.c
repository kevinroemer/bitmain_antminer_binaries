int __fastcall CTLOG_STORE_load_file(int a1, int a2)
{
  _DWORD *v4; // r0
  int v5; // r4
  int v6; // r0
  int v7; // r3
  int v8; // r2
  char *string; // r0
  int v10; // r5

  v4 = (_DWORD *)CRYPTO_zalloc(12, "crypto/ct/ct_log.c", 59);
  v5 = (int)v4;
  if ( v4 )
  {
    *v4 = a1;
    v6 = NCONF_new(0);
    v7 = v6;
    *(_DWORD *)(v5 + 4) = v6;
    if ( v6 )
    {
      if ( NCONF_load(v6, a2, 0) > 0 )
      {
        string = (char *)NCONF_get_string(*(_DWORD *)(v5 + 4), 0, "enabled_logs");
        v10 = (int)string;
        if ( !string )
        {
          ERR_put_error(50, 123, 109, "crypto/ct/ct_log.c", 215);
          v7 = *(_DWORD *)(v5 + 4);
          goto LABEL_xF7E;
        }

        if ( CONF_parse_list(string, 44, 1, (int (__fastcall *)(const char *, int, int))ctlog_store_load_log, v5)
          && !*(_DWORD *)(v5 + 8) )
        {
          v7 = *(_DWORD *)(v5 + 4);
          v10 = 1;
          goto LABEL_xF7E;
        }

        v8 = 221;
      }
      else
      {
        v8 = 209;
      }

      ERR_put_error(50, 123, 109, "crypto/ct/ct_log.c", v8);
      v7 = *(_DWORD *)(v5 + 4);
      v10 = 0;
    }
    else
    {
      v10 = 0;
    }

LABEL_xF7E:
    NCONF_free(v7);
    CRYPTO_free(v5, "crypto/ct/ct_log.c", 69);
    return v10;
  }

  ERR_put_error(50, 122, 65, "crypto/ct/ct_log.c", 62);
  return 0;
}
