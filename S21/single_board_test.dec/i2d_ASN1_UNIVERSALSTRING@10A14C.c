int __fastcall i2d_ASN1_UNIVERSALSTRING(size_t *a1, _BYTE **a2)
{
  return ASN1_item_i2d(a1, a2, ASN1_UNIVERSALSTRING_it);
}
