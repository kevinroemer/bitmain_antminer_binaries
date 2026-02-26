int __fastcall IPAddressOrRange_free(int a1)
{
  return ASN1_item_free(a1, (int)IPAddressOrRange_it);
}
