int __fastcall EVP_PKEY_meth_set_check(int result, int a2)
{
  *(_DWORD *)(result + 116) = a2;
  return result;
}
