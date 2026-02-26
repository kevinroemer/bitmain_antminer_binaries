int __fastcall GOST_KX_MESSAGE_free(int a1)
{
  return ASN1_item_free(a1, &GOST_KX_MESSAGE_it);
}
