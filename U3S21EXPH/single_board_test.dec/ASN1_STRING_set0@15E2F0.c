void __fastcall ASN1_STRING_set0(_DWORD *a1, int a2, int a3)
{
  void *v4; // r0

  v4 = (void *)a1[2];
  if ( v4 )
  {
    CRYPTO_free(v4);
  }

  a1[2] = a2;
  *a1 = a3;
}
