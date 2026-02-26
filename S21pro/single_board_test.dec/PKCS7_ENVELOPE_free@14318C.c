int __fastcall PKCS7_ENVELOPE_free(int a1)
{
  return ASN1_item_free(a1, (int)PKCS7_ENVELOPE_it);
}
