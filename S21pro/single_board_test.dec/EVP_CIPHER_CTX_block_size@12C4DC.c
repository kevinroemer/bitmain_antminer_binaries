int __fastcall EVP_CIPHER_CTX_block_size(int a1)
{
  return *(_DWORD *)(*(_DWORD *)a1 + 4);
}
