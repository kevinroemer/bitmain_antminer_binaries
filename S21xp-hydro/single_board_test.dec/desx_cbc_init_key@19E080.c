int __fastcall desx_cbc_init_key(int a1, int a2)
{
  int v4; // r2
  int v6; // r3
  int v7; // r3
  int v8; // r2

  DES_set_key_unchecked((unsigned __int8 *)a2, *(_DWORD *)(a1 + 96));
  v4 = *(_DWORD *)(a1 + 96);
  v6 = *(_DWORD *)(a2 + 12);
  *(_DWORD *)(v4 + 128) = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(v4 + 132) = v6;
  v7 = *(_DWORD *)(a1 + 96);
  v8 = *(_DWORD *)(a2 + 20);
  *(_DWORD *)(v7 + 136) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(v7 + 140) = v8;
  return 1;
}
