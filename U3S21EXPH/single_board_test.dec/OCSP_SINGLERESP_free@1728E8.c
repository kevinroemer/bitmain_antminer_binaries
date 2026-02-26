void __fastcall OCSP_SINGLERESP_free(void *a1)
{
  ASN1_item_free(a1, (int)OCSP_SINGLERESP_it);
}
