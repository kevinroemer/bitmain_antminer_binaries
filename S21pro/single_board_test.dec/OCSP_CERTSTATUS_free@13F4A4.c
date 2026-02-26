int __fastcall OCSP_CERTSTATUS_free(int a1)
{
  return ASN1_item_free(a1, (int)OCSP_CERTSTATUS_it);
}
