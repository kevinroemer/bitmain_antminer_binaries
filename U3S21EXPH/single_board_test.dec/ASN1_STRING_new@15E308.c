_DWORD *ASN1_STRING_new()
{
  _DWORD *v0; // r0
  _DWORD *v1; // r4

  v0 = CRYPTO_malloc(16, (int)"asn1_lib.c", 412);
  v1 = v0;
  if ( v0 )
  {
    *v0 = 0;
    v0[2] = 0;
    v0[3] = 0;
    v0[1] = 4;
  }
  else
  {
    ERR_put_error(13, 130, 65, (int)"asn1_lib.c", 414);
  }

  return v1;
}
