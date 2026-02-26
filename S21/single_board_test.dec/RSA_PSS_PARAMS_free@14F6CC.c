int __fastcall RSA_PSS_PARAMS_free(int a1)
{
  return ASN1_item_free(a1, (int)RSA_PSS_PARAMS_it);
}
