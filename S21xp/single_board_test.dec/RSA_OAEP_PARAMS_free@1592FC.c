int __fastcall RSA_OAEP_PARAMS_free(int a1)
{
  return ASN1_item_free(a1, (int)RSA_OAEP_PARAMS_it);
}
