int X509_SIG_new()
{
  return ASN1_item_new(&X509_SIG_it);
}
