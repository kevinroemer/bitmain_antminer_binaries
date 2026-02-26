int __fastcall d2i_PKCS12_MAC_DATA(int *a1, void **a2, int a3)
{
  return ASN1_item_d2i(a1, a2, a3, PKCS12_MAC_DATA_it);
}
