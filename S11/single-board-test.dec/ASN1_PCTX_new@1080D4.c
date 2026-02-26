_DWORD *ASN1_PCTX_new()
{
  _DWORD *v0; // r0
  _DWORD *v1; // r4

  v0 = CRYPTO_malloc(20, (int)"tasn_prn.c", 87);
  v1 = v0;
  if ( v0 )
  {
    *v0 = 0;
    v0[1] = 0;
    v0[2] = 0;
    v0[3] = 0;
    v0[4] = 0;
  }
  else
  {
    ERR_put_error(13, 205, 65, (int)"tasn_prn.c", 89);
  }

  return v1;
}
