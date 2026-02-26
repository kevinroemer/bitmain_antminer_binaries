void __fastcall OCSP_RESPDATA_free(void *a1)
{
  ASN1_item_free(a1, (int)OCSP_RESPDATA_it);
}
