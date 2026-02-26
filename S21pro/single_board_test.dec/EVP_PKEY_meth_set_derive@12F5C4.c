int __fastcall EVP_PKEY_meth_set_derive(int result, int a2, int a3)
{
  *(_DWORD *)(result + 92) = a2;
  *(_DWORD *)(result + 96) = a3;
  return result;
}
