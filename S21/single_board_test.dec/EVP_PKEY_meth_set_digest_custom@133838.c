int __fastcall EVP_PKEY_meth_set_digest_custom(int result, int a2)
{
  *(_DWORD *)(result + 128) = a2;
  return result;
}
