int X509_NAME_ENTRY_new()
{
  return ASN1_item_new(&X509_NAME_ENTRY_it);
}
