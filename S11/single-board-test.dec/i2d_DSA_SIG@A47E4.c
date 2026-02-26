int __fastcall i2d_DSA_SIG(int a1, int a2)
{
  return ASN1_item_i2d(a1, a2, &DSA_SIG_it);
}
