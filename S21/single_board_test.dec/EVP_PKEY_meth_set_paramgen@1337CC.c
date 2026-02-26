int __fastcall EVP_PKEY_meth_set_paramgen(int result, int a2, int a3)
{
  *(_DWORD *)(result + 20) = a2;
  *(_DWORD *)(result + 24) = a3;
  return result;
}
