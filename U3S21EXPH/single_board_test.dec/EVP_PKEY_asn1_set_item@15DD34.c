int __fastcall EVP_PKEY_asn1_set_item(int result, int a2, int a3)
{
  *(_DWORD *)(result + 104) = a3;
  *(_DWORD *)(result + 100) = a2;
  return result;
}
