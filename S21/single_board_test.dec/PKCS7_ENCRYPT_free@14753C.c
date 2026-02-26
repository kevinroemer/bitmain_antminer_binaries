int __fastcall PKCS7_ENCRYPT_free(int a1)
{
  return ASN1_item_free(a1, (int)PKCS7_ENCRYPT_it);
}
