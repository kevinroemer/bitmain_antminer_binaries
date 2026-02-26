void __fastcall OCSP_CERTID_free(void *a1)
{
  ASN1_item_free(a1, (int)OCSP_CERTID_it);
}
