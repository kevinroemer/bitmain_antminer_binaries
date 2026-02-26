int __fastcall IPAddressRange_free(int a1)
{
  return ASN1_item_free(a1, (int)IPAddressRange_it);
}
