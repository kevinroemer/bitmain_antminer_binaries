_DWORD *SCT_new()
{
  _DWORD *v0; // r0
  _DWORD *v1; // r4

  v0 = (_DWORD *)CRYPTO_zalloc(64, "crypto/ct/ct_sct.c", 24);
  v1 = v0;
  if ( v0 )
  {
    v0[13] = -1;
    *v0 = -1;
  }
  else
  {
    ERR_put_error(50, 100, 65, "crypto/ct/ct_sct.c", 27);
  }

  return v1;
}
