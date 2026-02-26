int PKCS12_SAFEBAG_new()
{
  return ASN1_item_new(PKCS12_SAFEBAG_it);
}
