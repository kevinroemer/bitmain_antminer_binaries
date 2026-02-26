int __fastcall EVP_PKEY_meth_set_verify(int result, int a2, int a3)
{
  *(_DWORD *)(result + 44) = a2;
  *(_DWORD *)(result + 48) = a3;
  return result;
}
