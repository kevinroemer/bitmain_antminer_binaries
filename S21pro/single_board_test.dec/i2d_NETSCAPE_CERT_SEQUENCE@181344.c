int __fastcall i2d_NETSCAPE_CERT_SEQUENCE(size_t *a1, _BYTE **a2)
{
  return ASN1_item_i2d(a1, a2, NETSCAPE_CERT_SEQUENCE_it);
}
