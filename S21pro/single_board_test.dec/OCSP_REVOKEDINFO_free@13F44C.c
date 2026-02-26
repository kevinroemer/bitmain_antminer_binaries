int __fastcall OCSP_REVOKEDINFO_free(int a1)
{
  return ASN1_item_free(a1, (int)OCSP_REVOKEDINFO_it);
}
