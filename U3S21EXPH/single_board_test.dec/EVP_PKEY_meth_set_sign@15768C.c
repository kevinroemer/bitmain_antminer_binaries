int __fastcall EVP_PKEY_meth_set_sign(int result, int a2, int a3)
{
  *(_DWORD *)(result + 36) = a2;
  *(_DWORD *)(result + 40) = a3;
  return result;
}
