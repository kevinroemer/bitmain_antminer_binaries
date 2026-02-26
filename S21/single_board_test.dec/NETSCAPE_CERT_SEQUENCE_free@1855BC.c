int __fastcall NETSCAPE_CERT_SEQUENCE_free(int a1)
{
  return ASN1_item_free(a1, (int)NETSCAPE_CERT_SEQUENCE_it);
}
