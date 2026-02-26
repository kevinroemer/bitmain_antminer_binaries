int __fastcall EVP_PKEY_get0_asn1(int a1)
{
  return *(_DWORD *)(a1 + 12);
}
