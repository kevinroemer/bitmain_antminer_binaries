int X509_ATTRIBUTE_new()
{
  return ASN1_item_new(&X509_ATTRIBUTE_it);
}
