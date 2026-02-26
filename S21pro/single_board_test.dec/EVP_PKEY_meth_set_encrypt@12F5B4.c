int __fastcall EVP_PKEY_meth_set_encrypt(int result, int a2, int a3)
{
  *(_DWORD *)(result + 76) = a2;
  *(_DWORD *)(result + 80) = a3;
  return result;
}
