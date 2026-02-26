int __fastcall EVP_PKEY_meth_set_keygen(int result, int a2, int a3)
{
  *(_DWORD *)(result + 28) = a2;
  *(_DWORD *)(result + 32) = a3;
  return result;
}
