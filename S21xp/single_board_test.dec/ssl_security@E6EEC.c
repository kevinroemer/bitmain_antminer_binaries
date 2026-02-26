int __fastcall ssl_security(int a1, int a2)
{
  int v2; // r4
  int v4; // [sp+8h] [bp-8h]

  v2 = *(_DWORD *)(a1 + 1028);
  v4 = *(_DWORD *)(v2 + 256);
  return (*(int (__fastcall **)(int, _DWORD, int))(v2 + 248))(a1, 0, a2);
}
