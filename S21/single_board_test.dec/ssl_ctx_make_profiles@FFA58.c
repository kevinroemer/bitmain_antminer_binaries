int __fastcall ssl_ctx_make_profiles(const char *a1, int *a2)
{
  const char *v2; // r7
  int v4; // r0
  int v5; // r9
  char *v6; // r8
  size_t v7; // r6
  const char *v8; // r4
  char **v9; // r5
  const char *v10; // t1

  v2 = a1;
  v4 = OPENSSL_sk_new_null(a1);
  if ( v4 )
  {
    v5 = v4;
    while ( 1 )
    {
      v6 = strchr(v2, 58);
      v7 = v6 - v2;
      if ( !v6 )
      {
        v7 = strlen(v2);
      }

      v8 = srtp_known_profiles;
      if ( !srtp_known_profiles )
      {
        break;
      }

      v9 = &srtp_known_profiles;
      while ( 1 )
      {
        __pld(v9 + 14);
        if ( v7 == strlen(v8) && !strncmp(v8, v2, v7) )
        {
          break;
        }

        v10 = v9[2];
        v9 += 2;
        v8 = v10;
        if ( !v10 )
        {
          goto LABEL_xAD2;
        }
      }

      if ( OPENSSL_sk_find(v5, v9) >= 0 )
      {
        ERR_put_error(20, 309, 353, "ssl/d1_srtp.c", 83);
        goto LABEL_xAE8;
      }

      if ( !OPENSSL_sk_push(v5, v9) )
      {
        ERR_put_error(20, 309, 362, "ssl/d1_srtp.c", 89);
        goto LABEL_xAE8;
      }

      if ( !v6 )
      {
        OPENSSL_sk_free(*a2);
        *a2 = v5;
        return 0;
      }

      v2 = v6 + 1;
    }

LABEL_xAD2:
    ERR_put_error(20, 309, 364, "ssl/d1_srtp.c", 94);

LABEL_xAE8:
    OPENSSL_sk_free(v5);
    return 1;
  }

  ERR_put_error(20, 309, 362, "ssl/d1_srtp.c", 72);
  return 1;
}
