int __fastcall EVP_PKEY_meth_set_digestverify(int result, int a2)
{
  *(_DWORD *)(result + 112) = a2;
  return result;
}
