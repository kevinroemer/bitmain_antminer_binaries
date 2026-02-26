int __fastcall gost_digest_final(int a1)
{
  return finish_hash(*(_DWORD *)(a1 + 12));
}
