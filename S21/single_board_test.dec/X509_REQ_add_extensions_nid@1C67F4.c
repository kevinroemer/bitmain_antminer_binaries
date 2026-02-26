int __fastcall X509_REQ_add_extensions_nid(int a1, size_t *a2, unsigned int a3)
{
  int v5; // r0
  int v7; // r4
  char *v8; // [sp+Ch] [bp-4h] BYREF

  v8 = nullptr;
  v5 = ASN1_item_i2d(a2, &v8, X509_EXTENSIONS_it);
  if ( v5 <= 0 )
  {
    return 0;
  }

  v7 = X509_REQ_add1_attr_by_NID(a1, a3, 16, v8, v5);
  CRYPTO_free(v8);
  return v7;
}
