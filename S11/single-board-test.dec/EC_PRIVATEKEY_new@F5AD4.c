int EC_PRIVATEKEY_new()
{
  return ASN1_item_new((int)EC_PRIVATEKEY_it);
}
