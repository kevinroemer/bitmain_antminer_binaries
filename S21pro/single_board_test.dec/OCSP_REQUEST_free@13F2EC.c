int __fastcall OCSP_REQUEST_free(int a1)
{
  return ASN1_item_free(a1, (int)OCSP_REQUEST_it);
}
