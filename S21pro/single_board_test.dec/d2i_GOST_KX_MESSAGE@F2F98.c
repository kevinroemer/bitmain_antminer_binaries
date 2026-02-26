int __fastcall d2i_GOST_KX_MESSAGE(int a1, int a2, int a3)
{
  return ASN1_item_d2i(a1, a2, a3, &GOST_KX_MESSAGE_it);
}
