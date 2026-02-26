int X509_EXTENSION_new()
{
  return ASN1_item_new((int)X509_EXTENSION_it);
}
