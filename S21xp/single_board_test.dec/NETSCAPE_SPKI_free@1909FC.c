int __fastcall NETSCAPE_SPKI_free(int a1)
{
  return ASN1_item_free(a1, (int)NETSCAPE_SPKI_it);
}
