int PKCS8_PRIV_KEY_INFO_new()
{
  return ASN1_item_new(&PKCS8_PRIV_KEY_INFO_it);
}
