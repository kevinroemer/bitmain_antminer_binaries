int __fastcall EVP_PKEY_CTX_set0_keygen_info(int result, int a2, int a3)
{
  *(_DWORD *)(result + 32) = a2;
  *(_DWORD *)(result + 36) = a3;
  return result;
}
