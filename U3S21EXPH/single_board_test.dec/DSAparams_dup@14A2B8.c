int __fastcall DSAparams_dup(int a1)
{
  return ASN1_item_dup(&DSAparams_it, a1);
}
