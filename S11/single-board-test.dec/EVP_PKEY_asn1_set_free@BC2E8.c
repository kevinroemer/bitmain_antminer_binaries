int __fastcall EVP_PKEY_asn1_set_free(int result, int a2)
{
  *(_DWORD *)(result + 84) = a2;
  return result;
}
