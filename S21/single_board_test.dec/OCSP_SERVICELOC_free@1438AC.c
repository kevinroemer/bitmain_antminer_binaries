int __fastcall OCSP_SERVICELOC_free(int a1)
{
  return ASN1_item_free(a1, (int)OCSP_SERVICELOC_it);
}
