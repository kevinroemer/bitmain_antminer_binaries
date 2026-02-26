int __fastcall des_ede3_init_key(int a1, unsigned __int8 *a2)
{
  int v2; // r4

  v2 = *(_DWORD *)(a1 + 96);
  *(_DWORD *)(v2 + 384) = 0;
  DES_set_key_unchecked(a2, v2);
  DES_set_key_unchecked(a2 + 8, v2 + 128);
  DES_set_key_unchecked(a2 + 16, v2 + 256);
  return 1;
}
