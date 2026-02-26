int __fastcall i2d_GOST_KX_MESSAGE(int a1, int a2)
{
  return ASN1_item_i2d(a1, a2, &GOST_KX_MESSAGE_it);
}
