int __fastcall des_ede_init_key(int a1, int a2)
{
  _DWORD *v2; // r4

  v2 = *(_DWORD **)(a1 + 96);
  v2[96] = 0;
  DES_set_key_unchecked(a2, v2);
  DES_set_key_unchecked(a2 + 8, v2 + 32);
  sub_4B2D8(v2 + 64, v2, 128u);
  return 1;
}
