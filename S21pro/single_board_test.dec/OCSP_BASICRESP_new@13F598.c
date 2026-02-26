int OCSP_BASICRESP_new()
{
  return ASN1_item_new(OCSP_BASICRESP_it);
}
