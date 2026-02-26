int __fastcall EVP_PKEY_meth_set_copy(int result, int a2)
{
  *(_DWORD *)(result + 12) = a2;
  return result;
}
