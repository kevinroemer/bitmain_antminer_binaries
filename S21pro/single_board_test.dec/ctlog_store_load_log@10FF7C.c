int __fastcall ctlog_store_load_log(int a1, int a2, int a3)
{
  int v4; // r0
  int v5; // r5
  int v6; // r6
  char *string; // r0
  int v8; // r6
  _DWORD *v10; // [sp+Ch] [bp-4h] BYREF

  v10 = nullptr;
  if ( !a1 )
  {
    return 1;
  }

  v4 = CRYPTO_strndup(a1, a2, "crypto/ct/ct_log.c", 167);
  v5 = v4;
  if ( !v4 )
  {
LABEL_x1002C:
    v8 = -1;
    CTLOG_free(v10);
    ERR_put_error(50, 130, 65, "crypto/ct/ct_log.c", 191);
    return v8;
  }

  v6 = *(_DWORD *)(a3 + 4);
  if ( !NCONF_get_string(v6, v4, "description") )
  {
    ERR_put_error(50, 119, 111, "crypto/ct/ct_log.c", 125);

LABEL_xFFFE:
    CRYPTO_free(v5, "crypto/ct/ct_log.c", 172);
    goto LABEL_x1000A;
  }

  string = (char *)NCONF_get_string(v6, v5, "key");
  if ( !string )
  {
    ERR_put_error(50, 119, 112, "crypto/ct/ct_log.c", 131);
    goto LABEL_xFFFE;
  }

  v8 = CTLOG_new_from_base64((int)&v10, string);
  CRYPTO_free(v5, "crypto/ct/ct_log.c", 172);
  if ( v8 < 0 )
  {
    return v8;
  }

  if ( v8 )
  {
    if ( OPENSSL_sk_push(**(_DWORD **)a3, v10) )
    {
      return 1;
    }

    goto LABEL_x1002C;
  }

LABEL_x1000A:
  ++*(_DWORD *)(a3 + 8);
  return 1;
}
