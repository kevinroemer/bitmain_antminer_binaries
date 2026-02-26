int __fastcall OCSP_RESPBYTES_free(int a1)
{
  return ASN1_item_free(a1, (int)OCSP_RESPBYTES_it);
}
