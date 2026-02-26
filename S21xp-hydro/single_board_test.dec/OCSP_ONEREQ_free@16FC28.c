void __fastcall OCSP_ONEREQ_free(void *a1)
{
  ASN1_item_free(a1, (int)OCSP_ONEREQ_it);
}
