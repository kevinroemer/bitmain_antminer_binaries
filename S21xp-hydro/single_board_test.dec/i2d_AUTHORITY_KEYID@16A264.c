int __fastcall i2d_AUTHORITY_KEYID(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, AUTHORITY_KEYID_it);
}
