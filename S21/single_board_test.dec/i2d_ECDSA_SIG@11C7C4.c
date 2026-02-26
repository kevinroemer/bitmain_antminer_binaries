int __fastcall i2d_ECDSA_SIG(size_t *a1, _BYTE **a2)
{
  return ASN1_item_i2d(a1, a2, ECDSA_SIG_it);
}
