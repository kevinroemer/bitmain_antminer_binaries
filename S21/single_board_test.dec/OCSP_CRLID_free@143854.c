int __fastcall OCSP_CRLID_free(int a1)
{
  return ASN1_item_free(a1, (int)OCSP_CRLID_it);
}
