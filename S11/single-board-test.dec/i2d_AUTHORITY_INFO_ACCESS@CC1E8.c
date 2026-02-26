int __fastcall i2d_AUTHORITY_INFO_ACCESS(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, AUTHORITY_INFO_ACCESS_it);
}
