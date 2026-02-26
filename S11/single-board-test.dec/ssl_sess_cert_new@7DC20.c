_DWORD *ssl_sess_cert_new()
{
  _DWORD *v0; // r0
  _DWORD *v1; // r4

  v0 = (_DWORD *)CRYPTO_malloc(252, "ssl_cert.c", 638);
  v1 = v0;
  if ( v0 )
  {
    memset(v0, 0, 252u);
    v1[2] = v1 + 3;
    v1[62] = 1;
  }
  else
  {
    ERR_put_error(20, 225, 65, "ssl_cert.c", 640);
  }

  return v1;
}
