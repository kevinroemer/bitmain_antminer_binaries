_DWORD *ASN1_OBJECT_new()
{
  _DWORD *v0; // r0
  _DWORD *v1; // r4

  v0 = CRYPTO_zalloc((void *)24);
  v1 = v0;
  if ( v0 )
  {
    v0[5] = 1;
  }
  else
  {
    ERR_put_error(13, 123, 65, (int)"crypto/asn1/a_object.c", 344);
  }

  return v1;
}
