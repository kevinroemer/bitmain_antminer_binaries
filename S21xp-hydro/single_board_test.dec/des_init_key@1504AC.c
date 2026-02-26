int __fastcall des_init_key(int a1, int a2)
{
  *(_DWORD *)(*(_DWORD *)(a1 + 96) + 128) = 0;
  DES_set_key_unchecked(a2, *(_DWORD *)(a1 + 96));
  return 1;
}
