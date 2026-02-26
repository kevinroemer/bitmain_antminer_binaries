int __fastcall IPAddressChoice_free(int a1)
{
  return ASN1_item_free(a1, (int)IPAddressChoice_it);
}
