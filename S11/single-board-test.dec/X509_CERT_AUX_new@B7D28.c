int X509_CERT_AUX_new()
{
  return ASN1_item_new(&X509_CERT_AUX_it);
}
