void __fastcall OCSP_CERTSTATUS_free(void *a1)
{
  ASN1_item_free(a1, (int)OCSP_CERTSTATUS_it);
}
