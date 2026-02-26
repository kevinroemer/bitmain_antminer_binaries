int __fastcall X509V3_add_value_int(const char *a1, int a2, int **a3)
{
  void **v5; // r0
  void **v6; // r7
  char *v7; // r5
  int v8; // r4

  if ( !a2 )
  {
    return 1;
  }

  v5 = (void **)ASN1_INTEGER_to_BN(a2, 0);
  v6 = v5;
  if ( v5 && (v7 = BN_bn2dec(v5)) != nullptr )
  {
    BN_free(v6);
    v8 = X509V3_add_value(a1, v7, a3);
    CRYPTO_free(v7);
  }
  else
  {
    ERR_put_error(34, 120, 65, (int)"v3_utl.c", 170);
    v8 = 0;
    BN_free(v6);
  }

  return v8;
}
