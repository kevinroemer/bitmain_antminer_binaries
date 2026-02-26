void __fastcall pkey_dh_cleanup(int a1)
{
  _DWORD *v1; // r4
  void *v2; // r0
  void **v3; // r0

  v1 = *(_DWORD **)(a1 + 20);
  if ( v1 )
  {
    v2 = (void *)v1[11];
    if ( v2 )
    {
      CRYPTO_free(v2);
    }

    v3 = (void **)v1[9];
    if ( v3 )
    {
      ASN1_OBJECT_free(v3);
    }

    CRYPTO_free(v1);
  }
}
