int __fastcall EVP_PKEY_meth_set_cleanup(int result, int a2)
{
  *(_DWORD *)(result + 16) = a2;
  return result;
}
