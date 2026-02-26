int __fastcall EVP_PKEY_meth_set_ctrl(int result, int a2, int a3)
{
  *(_DWORD *)(result + 100) = a2;
  *(_DWORD *)(result + 104) = a3;
  return result;
}
