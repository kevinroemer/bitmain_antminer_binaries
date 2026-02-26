void __fastcall PKCS8_PRIV_KEY_INFO_free(void *a1)
{
  ASN1_item_free(a1, (int)PKCS8_PRIV_KEY_INFO_it);
}
