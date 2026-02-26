int __fastcall d2i_PKCS8_PRIV_KEY_INFO(int *a1, char **a2, int a3)
{
  return ASN1_item_d2i(a1, a2, a3, PKCS8_PRIV_KEY_INFO_it);
}
