int __fastcall i2d_OCSP_REVOKEDINFO(size_t *a1, _BYTE **a2)
{
  return ASN1_item_i2d(a1, a2, OCSP_REVOKEDINFO_it);
}
