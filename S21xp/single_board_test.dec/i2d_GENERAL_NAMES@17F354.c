int __fastcall i2d_GENERAL_NAMES(size_t *a1, _BYTE **a2)
{
  return ASN1_item_i2d(a1, a2, GENERAL_NAMES_it);
}
