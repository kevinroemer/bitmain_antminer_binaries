int __fastcall EVP_CIPHER_CTX_flags(int a1)
{
  return *(_DWORD *)(*(_DWORD *)a1 + 16);
}
