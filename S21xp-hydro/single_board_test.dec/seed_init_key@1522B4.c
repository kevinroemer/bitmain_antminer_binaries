int __fastcall seed_init_key(int a1, int a2)
{
  SEED_set_key(a2, *(_DWORD *)(a1 + 96));
  return 1;
}
