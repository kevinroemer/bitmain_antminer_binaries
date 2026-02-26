int __fastcall AUTHORITY_KEYID_free(int a1)
{
  return ASN1_item_free(a1, (int)AUTHORITY_KEYID_it);
}
