int __fastcall OCSP_RESPDATA_free(int a1)
{
  return ASN1_item_free(a1, (int)OCSP_RESPDATA_it);
}
