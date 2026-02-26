int __fastcall PKCS7_SIGN_ENVELOPE_free(int a1)
{
  return ASN1_item_free(a1, (int)PKCS7_SIGN_ENVELOPE_it);
}
