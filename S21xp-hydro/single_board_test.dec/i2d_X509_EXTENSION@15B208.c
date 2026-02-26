int __fastcall i2d_X509_EXTENSION(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, X509_EXTENSION_it);
}
