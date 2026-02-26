int X509_PUBKEY_new()
{
  return ASN1_item_new(&X509_PUBKEY_it);
}
