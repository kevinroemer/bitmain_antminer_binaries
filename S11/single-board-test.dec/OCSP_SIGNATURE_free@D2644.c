void __fastcall OCSP_SIGNATURE_free(void *a1)
{
  ASN1_item_free(a1, (int)OCSP_SIGNATURE_it);
}
