int X509_CRL_new()
{
  return ASN1_item_new((int)X509_CRL_it);
}
