int __fastcall i2d_GENERAL_NAMES(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, GENERAL_NAMES_it);
}
