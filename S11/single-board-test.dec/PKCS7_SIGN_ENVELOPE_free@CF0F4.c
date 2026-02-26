void __fastcall PKCS7_SIGN_ENVELOPE_free(void *a1)
{
  ASN1_item_free(a1, (int)PKCS7_SIGN_ENVELOPE_it);
}
