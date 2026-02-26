void __fastcall NETSCAPE_SPKI_free(void *a1)
{
  ASN1_item_free(a1, (int)NETSCAPE_SPKI_it);
}
