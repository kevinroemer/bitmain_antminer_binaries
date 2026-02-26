void *__fastcall OCSP_CERTID_dup(int a1)
{
  return ASN1_item_dup((int)OCSP_CERTID_it, a1);
}
