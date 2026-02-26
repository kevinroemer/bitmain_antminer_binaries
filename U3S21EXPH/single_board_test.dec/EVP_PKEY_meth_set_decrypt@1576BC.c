int __fastcall EVP_PKEY_meth_set_decrypt(int result, int a2, int a3)
{
  *(_DWORD *)(result + 84) = a2;
  *(_DWORD *)(result + 88) = a3;
  return result;
}
