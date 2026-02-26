int __fastcall i2d_GOST_KEY_AGREEMENT_INFO(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, GOST_KEY_AGREEMENT_INFO_it);
}
