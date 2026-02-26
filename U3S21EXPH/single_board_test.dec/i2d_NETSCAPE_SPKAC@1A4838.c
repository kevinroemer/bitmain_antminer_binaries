int __fastcall i2d_NETSCAPE_SPKAC(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, NETSCAPE_SPKAC_it);
}
