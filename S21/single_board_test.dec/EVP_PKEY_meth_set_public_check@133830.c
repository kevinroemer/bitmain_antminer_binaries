int __fastcall EVP_PKEY_meth_set_public_check(int result, int a2)
{
  *(_DWORD *)(result + 120) = a2;
  return result;
}
