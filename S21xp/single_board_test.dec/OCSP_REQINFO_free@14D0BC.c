int __fastcall OCSP_REQINFO_free(int a1)
{
  return ASN1_item_free(a1, (int)OCSP_REQINFO_it);
}
