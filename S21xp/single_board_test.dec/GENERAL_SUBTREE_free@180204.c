int __fastcall GENERAL_SUBTREE_free(int a1)
{
  return ASN1_item_free(a1, (int)GENERAL_SUBTREE_it);
}
