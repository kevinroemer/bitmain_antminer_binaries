int __fastcall i2d_BASIC_CONSTRAINTS(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, BASIC_CONSTRAINTS_it);
}
