int __fastcall ssl_ctx_make_profiles(const char *a1, _DWORD *a2)
{
  void *v4; // r9
  char *v5; // r0
  char *v6; // r8
  size_t v7; // r6
  const char *v8; // r5
  const char **v9; // r4

  v4 = (void *)sk_new_null();
  if ( v4 )
  {
    while ( 1 )
    {
      v5 = strchr(a1, 58);
      v6 = v5;
      if ( v5 )
      {
        v7 = v5 - a1;
      }
      else
      {
        v7 = sub_4B2A4(a1);
      }

      v8 = srtp_known_profiles;
      if ( !srtp_known_profiles )
      {
LABEL_xA68:
        ERR_put_error(20, 309, 364, "d1_srtp.c", 195);

LABEL_xA7C:
        sk_free(v4);
        return 1;
      }

      v9 = (const char **)&srtp_known_profiles;
      while ( v7 != sub_4B2A4(v8) || sub_4B5A4(v8, a1, v7) )
      {
        v9 += 2;
        v8 = *v9;
        __pld(v9 + 12);
        if ( !v8 )
        {
          goto LABEL_xA68;
        }
      }

      if ( sk_find(v4, v9) >= 0 )
      {
        ERR_put_error(20, 309, 353, "d1_srtp.c", 187);
        goto LABEL_xA7C;
      }

      sk_push(v4, v9);
      if ( !v6 )
      {
        break;
      }

      a1 = v6 + 1;
    }

    *a2 = v4;
    return 0;
  }
  else
  {
    ERR_put_error(20, 309, 362, "d1_srtp.c", 176);
    return 1;
  }
}
