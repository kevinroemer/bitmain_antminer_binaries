bool __fastcall test_nonce(int a1, int a2)
{
  *(_DWORD *)(a1 + 76) = a2;
  regen_hash(a1);
  return *(_DWORD *)(a1 + 220) == 0;
}
