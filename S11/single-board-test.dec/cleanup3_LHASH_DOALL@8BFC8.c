void __fastcall cleanup3_LHASH_DOALL(_DWORD *ptr)
{
  _DWORD *v2; // r0
  int v3; // r2

  v2 = (_DWORD *)ptr[1];
  v3 = v2[2] - 1;
  v2[2] = v3;
  if ( !v3 )
  {
    ASN1_OBJECT_free(v2);
  }

  CRYPTO_free(ptr);
}
