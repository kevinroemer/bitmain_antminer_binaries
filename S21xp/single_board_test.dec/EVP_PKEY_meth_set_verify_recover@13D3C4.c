int __fastcall EVP_PKEY_meth_set_verify_recover(int result, int a2, int a3)
{
  *(_DWORD *)(result + 52) = a2;
  *(_DWORD *)(result + 56) = a3;
  return result;
}
