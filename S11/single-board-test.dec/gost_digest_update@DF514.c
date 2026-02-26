int __fastcall gost_digest_update(int a1, int a2, size_t a3)
{
  return hash_block(*(_DWORD *)(a1 + 12), a2, a3);
}
