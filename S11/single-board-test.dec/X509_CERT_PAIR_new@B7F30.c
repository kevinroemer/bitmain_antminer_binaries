int X509_CERT_PAIR_new()
{
  return ASN1_item_new(&X509_CERT_PAIR_it);
}
