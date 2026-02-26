int __fastcall i2d_ASN1_TIME(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, ASN1_TIME_it);
}
