void __fastcall OCSP_RESPID_free(void *a1)
{
  ASN1_item_free(a1, (int)OCSP_RESPID_it);
}
