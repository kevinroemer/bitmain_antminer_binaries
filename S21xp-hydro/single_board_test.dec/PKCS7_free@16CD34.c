void __fastcall PKCS7_free(void *a1)
{
  ASN1_item_free(a1, (int)PKCS7_it);
}
