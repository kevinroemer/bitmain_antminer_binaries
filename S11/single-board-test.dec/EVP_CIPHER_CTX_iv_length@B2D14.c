int __fastcall EVP_CIPHER_CTX_iv_length(int a1)
{
  return *(_DWORD *)(*(_DWORD *)a1 + 12);
}
