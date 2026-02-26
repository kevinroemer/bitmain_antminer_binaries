int __fastcall EVP_MD_block_size(int a1)
{
  return *(_DWORD *)(a1 + 64);
}
