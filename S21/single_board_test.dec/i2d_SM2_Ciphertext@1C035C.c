int __fastcall i2d_SM2_Ciphertext(size_t *a1, _BYTE **a2)
{
  return ASN1_item_i2d(a1, a2, SM2_Ciphertext_it);
}
