int OCSP_SINGLERESP_new()
{
  return ASN1_item_new(OCSP_SINGLERESP_it);
}
