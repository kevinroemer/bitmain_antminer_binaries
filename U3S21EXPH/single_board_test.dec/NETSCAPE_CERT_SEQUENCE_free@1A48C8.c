void __fastcall NETSCAPE_CERT_SEQUENCE_free(void *a1)
{
  ASN1_item_free(a1, (int)NETSCAPE_CERT_SEQUENCE_it);
}
