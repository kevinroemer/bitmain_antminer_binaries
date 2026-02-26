void __fastcall OCSP_REQINFO_free(void *a1)
{
  ASN1_item_free(a1, (int)OCSP_REQINFO_it);
}
