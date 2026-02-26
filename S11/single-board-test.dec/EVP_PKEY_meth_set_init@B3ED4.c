int __fastcall EVP_PKEY_meth_set_init(int result, int a2)
{
  *(_DWORD *)(result + 8) = a2;
  return result;
}
