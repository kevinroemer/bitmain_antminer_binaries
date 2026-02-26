int __fastcall EVP_PKEY_CTX_set_cb(int result, int a2)
{
  *(_DWORD *)(result + 28) = a2;
  return result;
}
