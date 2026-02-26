int __fastcall OCSP_SINGLERESP_free(int a1)
{
  return ASN1_item_free(a1, (int)OCSP_SINGLERESP_it);
}
