int __fastcall EVP_PKEY_CTX_set_app_data(int result, int a2)
{
  *(_DWORD *)(result + 24) = a2;
  return result;
}
