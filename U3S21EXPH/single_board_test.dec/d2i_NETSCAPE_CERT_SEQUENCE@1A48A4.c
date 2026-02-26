int __fastcall d2i_NETSCAPE_CERT_SEQUENCE(int *a1, char **a2, int a3)
{
  return ASN1_item_d2i(a1, a2, a3, NETSCAPE_CERT_SEQUENCE_it);
}
