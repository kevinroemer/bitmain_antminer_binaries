int __fastcall des_ede_init_key(int a1, unsigned __int8 *a2)
{
  _DWORD *v2; // r4

  v2 = *(_DWORD **)(a1 + 96);
  v2[96] = 0;
  DES_set_key_unchecked(a2, (int)v2);
  DES_set_key_unchecked(a2 + 8, (int)(v2 + 32));
  memcpy(v2 + 64, v2, 128u);
  return 1;
}
