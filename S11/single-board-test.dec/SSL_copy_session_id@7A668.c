void *__fastcall SSL_copy_session_id(_DWORD *a1, _DWORD *a2)
{
  int session; // r0
  int v5; // r3
  int v6; // r3
  int v7; // r0
  int v8; // r6
  size_t v9; // r2

  session = SSL_get_session(a2);
  SSL_set_session(a1, session);
  v5 = a1[2];
  if ( v5 != a2[2] )
  {
    (*(void (__fastcall **)(_DWORD *))(v5 + 12))(a1);
    v6 = a2[2];
    a1[2] = v6;
    (*(void (__fastcall **)(_DWORD *))(v6 + 4))(a1);
  }

  v7 = a2[38];
  v8 = a1[38];
  if ( v7 )
  {
    CRYPTO_add_lock(v7 + 364, 1, 13, "ssl_lib.c", 934);
    a1[38] = a2[38];
  }
  else
  {
    a1[38] = 0;
  }

  if ( v8 )
  {
    ssl_cert_free(v8);
  }

  v9 = a2[39];
  if ( v9 > 32 )
  {
    return (void *)ERR_put_error(20, 218, 273, "ssl_lib.c", 447);
  }

  a1[39] = v9;
  return sub_120A4(a1 + 40, a2 + 40, v9);
}
