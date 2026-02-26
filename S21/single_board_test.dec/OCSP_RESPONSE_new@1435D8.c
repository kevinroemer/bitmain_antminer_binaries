int OCSP_RESPONSE_new()
{
  return ASN1_item_new(OCSP_RESPONSE_it);
}
