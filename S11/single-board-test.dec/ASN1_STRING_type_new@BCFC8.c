_DWORD *__fastcall ASN1_STRING_type_new(int a1)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4

  v2 = CRYPTO_malloc(16, (int)"asn1_lib.c", 412);
  v3 = v2;
  if ( v2 )
  {
    *v2 = 0;
    v2[1] = a1;
    v2[2] = 0;
    v2[3] = 0;
  }
  else
  {
    ERR_put_error(13, 130, 65, (int)"asn1_lib.c", 414);
  }

  return v3;
}
