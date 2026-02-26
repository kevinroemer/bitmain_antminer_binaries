int X509_CINF_new()
{
  return ASN1_item_new(&X509_CINF_it);
}
