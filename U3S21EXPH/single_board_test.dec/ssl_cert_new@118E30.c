_DWORD *ssl_cert_new()
{
  _DWORD *v0; // r0
  _DWORD *v1; // r4
  void *v2; // r0
  int v3; // r0
  int v4; // r0
  int v5; // r0

  v0 = (_DWORD *)CRYPTO_malloc(368, "ssl_cert.c", 204);
  v1 = v0;
  if ( v0 )
  {
    v2 = memset(v0, 0, 368u);
    *v1 = v1 + 15;
    v1[91] = 1;
    v3 = EVP_sha1(v2);
    v1[31] = v3;
    v4 = EVP_sha1(v3);
    v1[24] = v4;
    v5 = EVP_sha1(v4);
    v1[17] = v5;
    v1[52] = EVP_sha1(v5);
  }
  else
  {
    ERR_put_error(20, 162, 65, "ssl_cert.c", 206);
  }

  return v1;
}
