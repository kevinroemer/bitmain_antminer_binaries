int __fastcall EVP_PKEY_asn1_set_public_check(int result, int a2)
{
  *(_DWORD *)(result + 120) = a2;
  return result;
}
