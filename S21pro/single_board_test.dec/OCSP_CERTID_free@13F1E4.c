int __fastcall OCSP_CERTID_free(int a1)
{
  return ASN1_item_free(a1, (int)OCSP_CERTID_it);
}
