int __fastcall OCSP_BASICRESP_free(int a1)
{
  return ASN1_item_free(a1, (int)OCSP_BASICRESP_it);
}
