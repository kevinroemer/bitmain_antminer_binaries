int __fastcall OCSP_RESPONSE_free(int a1)
{
  return ASN1_item_free(a1, (int)OCSP_RESPONSE_it);
}
