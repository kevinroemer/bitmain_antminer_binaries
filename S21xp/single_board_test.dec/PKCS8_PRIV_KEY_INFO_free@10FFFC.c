int __fastcall PKCS8_PRIV_KEY_INFO_free(int a1)
{
  return ASN1_item_free(a1, &PKCS8_PRIV_KEY_INFO_it);
}
