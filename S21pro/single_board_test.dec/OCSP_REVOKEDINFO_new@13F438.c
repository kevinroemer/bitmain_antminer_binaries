int OCSP_REVOKEDINFO_new()
{
  return ASN1_item_new(OCSP_REVOKEDINFO_it);
}
