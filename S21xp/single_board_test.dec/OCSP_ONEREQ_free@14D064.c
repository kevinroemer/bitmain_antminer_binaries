int __fastcall OCSP_ONEREQ_free(int a1)
{
  return ASN1_item_free(a1, (int)OCSP_ONEREQ_it);
}
