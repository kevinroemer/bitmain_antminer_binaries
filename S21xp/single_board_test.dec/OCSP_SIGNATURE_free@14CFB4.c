int __fastcall OCSP_SIGNATURE_free(int a1)
{
  return ASN1_item_free(a1, (int)OCSP_SIGNATURE_it);
}
