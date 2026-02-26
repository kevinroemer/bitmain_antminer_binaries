void __fastcall OCSP_BASICRESP_free(void *a1)
{
  ASN1_item_free(a1, (int)OCSP_BASICRESP_it);
}
