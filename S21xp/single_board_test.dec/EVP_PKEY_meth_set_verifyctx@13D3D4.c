int __fastcall EVP_PKEY_meth_set_verifyctx(int result, int a2, int a3)
{
  *(_DWORD *)(result + 68) = a2;
  *(_DWORD *)(result + 72) = a3;
  return result;
}
