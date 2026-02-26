_DWORD *ASN1_OBJECT_new()
{
  _DWORD *v0; // r0
  _DWORD *v1; // r4

  v0 = CRYPTO_malloc(24, (int)"a_object.c", 346);
  v1 = v0;
  if ( v0 )
  {
    v0[3] = 0;
    v0[4] = 0;
    v0[2] = 0;
    *v0 = 0;
    v0[1] = 0;
    v0[5] = 1;
  }
  else
  {
    ERR_put_error(13, 123, 65, (int)"a_object.c", 348);
  }

  return v1;
}
