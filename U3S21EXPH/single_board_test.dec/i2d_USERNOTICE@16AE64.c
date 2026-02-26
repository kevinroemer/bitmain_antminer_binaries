int __fastcall i2d_USERNOTICE(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, USERNOTICE_it);
}
