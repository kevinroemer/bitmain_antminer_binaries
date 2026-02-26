int __fastcall i2d_OCSP_SIGNATURE(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, OCSP_SIGNATURE_it);
}
