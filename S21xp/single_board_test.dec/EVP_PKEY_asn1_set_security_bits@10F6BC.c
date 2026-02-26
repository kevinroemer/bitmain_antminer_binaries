int __fastcall EVP_PKEY_asn1_set_security_bits(int result, int a2)
{
  *(_DWORD *)(result + 56) = a2;
  return result;
}
