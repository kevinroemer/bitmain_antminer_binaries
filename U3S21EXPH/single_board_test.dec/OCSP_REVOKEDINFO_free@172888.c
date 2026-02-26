void __fastcall OCSP_REVOKEDINFO_free(void *a1)
{
  ASN1_item_free(a1, (int)OCSP_REVOKEDINFO_it);
}
