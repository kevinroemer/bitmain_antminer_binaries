int __fastcall EVP_PKEY_CTX_set_data(int result, int a2)
{
  *(_DWORD *)(result + 20) = a2;
  return result;
}
