int __fastcall EVP_CIPHER_CTX_set_app_data(int result, int a2)
{
  *(_DWORD *)(result + 84) = a2;
  return result;
}
