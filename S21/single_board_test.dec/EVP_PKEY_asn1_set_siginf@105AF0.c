int __fastcall EVP_PKEY_asn1_set_siginf(int result, int a2)
{
  *(_DWORD *)(result + 112) = a2;
  return result;
}
