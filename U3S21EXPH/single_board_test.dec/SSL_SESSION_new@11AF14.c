_DWORD *SSL_SESSION_new()
{
  _DWORD *v0; // r0
  _DWORD *v1; // r4
  time_t v2; // r0

  v0 = (_DWORD *)CRYPTO_malloc(244, "ssl_sess.c", 196);
  v1 = v0;
  if ( v0 )
  {
    memset(v0, 0, 244u);
    v1[40] = 1;
    v1[41] = 1;
    v1[42] = 304;
    v2 = sub_4B444(nullptr);
    v1[50] = 0;
    v1[43] = v2;
    v1[51] = 0;
    v1[44] = 0;
    v1[52] = 0;
    v1[53] = 0;
    v1[54] = 0;
    v1[55] = 0;
    v1[56] = 0;
    CRYPTO_new_ex_data(3, v1, v1 + 48);
    v1[35] = 0;
    v1[36] = 0;
    v1[60] = 0;
  }
  else
  {
    ERR_put_error(20, 189, 65, "ssl_sess.c", 198);
  }

  return v1;
}
