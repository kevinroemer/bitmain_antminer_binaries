int OCSP_REQUEST_new()
{
  return ASN1_item_new(OCSP_REQUEST_it);
}
