int PKCS8_PRIV_KEY_INFO_new()
{
  return ASN1_item_new((int)PKCS8_PRIV_KEY_INFO_it);
}
