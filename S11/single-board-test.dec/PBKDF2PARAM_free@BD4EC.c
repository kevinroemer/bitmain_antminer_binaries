void __fastcall PBKDF2PARAM_free(void *a1)
{
  ASN1_item_free(a1, (int)PBKDF2PARAM_it);
}
