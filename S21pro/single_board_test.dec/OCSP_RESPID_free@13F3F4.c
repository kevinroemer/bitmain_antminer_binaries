int __fastcall OCSP_RESPID_free(int a1)
{
  return ASN1_item_free(a1, (int)OCSP_RESPID_it);
}
