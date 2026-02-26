void __fastcall OCSP_SERVICELOC_free(void *a1)
{
  ASN1_item_free(a1, (int)OCSP_SERVICELOC_it);
}
