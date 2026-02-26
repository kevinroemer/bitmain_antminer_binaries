int OCSP_SIGNATURE_new()
{
  return ASN1_item_new(OCSP_SIGNATURE_it);
}
