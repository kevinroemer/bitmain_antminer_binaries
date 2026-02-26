_DWORD *X509_INFO_new()
{
  _DWORD *v0; // r0
  _DWORD *v1; // r4

  v0 = CRYPTO_malloc(44, (int)"x_info.c", 69);
  v1 = v0;
  if ( v0 )
  {
    v0[3] = 0;
    v0[8] = 0;
    v0[9] = 0;
    *v0 = 0;
    v0[1] = 0;
    v0[2] = 0;
    v0[10] = 1;
  }
  else
  {
    ERR_put_error(13, 170, 65, (int)"x_info.c", 71);
  }

  return v1;
}
