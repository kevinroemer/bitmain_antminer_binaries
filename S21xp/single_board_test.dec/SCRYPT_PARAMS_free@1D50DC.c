int __fastcall SCRYPT_PARAMS_free(int a1)
{
  return ASN1_item_free(a1, (int)SCRYPT_PARAMS_it);
}
