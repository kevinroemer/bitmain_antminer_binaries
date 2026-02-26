int X509_EXTENSION_new()
{
  return ASN1_item_new(X509_EXTENSION_it);
}
