int __fastcall i2d_ASN1_IA5STRING(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, ASN1_IA5STRING_it);
}
