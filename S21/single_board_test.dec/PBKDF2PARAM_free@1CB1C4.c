int __fastcall PBKDF2PARAM_free(int a1)
{
  return ASN1_item_free(a1, (int)PBKDF2PARAM_it);
}
