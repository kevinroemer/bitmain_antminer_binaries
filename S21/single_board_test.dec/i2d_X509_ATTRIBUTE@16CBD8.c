int __fastcall i2d_X509_ATTRIBUTE(size_t *a1, _BYTE **a2)
{
  return ASN1_item_i2d(a1, a2, X509_ATTRIBUTE_it);
}
