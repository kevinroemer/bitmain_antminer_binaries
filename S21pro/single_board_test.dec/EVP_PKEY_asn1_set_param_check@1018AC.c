int __fastcall EVP_PKEY_asn1_set_param_check(int result, int a2)
{
  *(_DWORD *)(result + 124) = a2;
  return result;
}
