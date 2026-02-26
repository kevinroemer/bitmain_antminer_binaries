int OCSP_REVOKEDINFO_new()
{
  return ASN1_item_new((int)OCSP_REVOKEDINFO_it);
}
