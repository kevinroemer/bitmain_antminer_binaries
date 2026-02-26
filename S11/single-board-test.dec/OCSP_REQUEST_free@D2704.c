void __fastcall OCSP_REQUEST_free(void *a1)
{
  ASN1_item_free(a1, (int)OCSP_REQUEST_it);
}
