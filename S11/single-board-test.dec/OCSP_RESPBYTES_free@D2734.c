void __fastcall OCSP_RESPBYTES_free(void *a1)
{
  ASN1_item_free(a1, (int)OCSP_RESPBYTES_it);
}
