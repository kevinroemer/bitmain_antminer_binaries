void __fastcall OCSP_RESPONSE_free(void *a1)
{
  ASN1_item_free(a1, (int)OCSP_RESPONSE_it);
}
