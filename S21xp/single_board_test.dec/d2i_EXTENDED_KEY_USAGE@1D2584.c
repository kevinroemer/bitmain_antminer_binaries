int __fastcall d2i_EXTENDED_KEY_USAGE(int *a1, void **a2, int a3)
{
  return ASN1_item_d2i(a1, a2, a3, EXTENDED_KEY_USAGE_it);
}
