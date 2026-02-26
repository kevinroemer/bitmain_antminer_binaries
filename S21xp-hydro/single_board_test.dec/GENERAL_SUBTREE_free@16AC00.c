void __fastcall GENERAL_SUBTREE_free(void *a1)
{
  ASN1_item_free(a1, (int)&GENERAL_SUBTREE_it);
}
