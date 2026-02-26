int X509_ALGOR_new()
{
  return ASN1_item_new(&X509_ALGOR_it);
}
