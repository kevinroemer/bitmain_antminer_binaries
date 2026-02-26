int __fastcall IPAddressFamily_free(int a1)
{
  return ASN1_item_free(a1, (int)&IPAddressFamily_it);
}
