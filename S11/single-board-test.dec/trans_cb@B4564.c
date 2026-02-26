int __fastcall trans_cb(int a1, int a2, int a3)
{
  int v3; // r3
  _DWORD *v4; // r2
  int (__fastcall *v5)(int); // r4

  v3 = *(_DWORD *)(a3 + 4);
  v4 = *(_DWORD **)(v3 + 32);
  v5 = *(int (__fastcall **)(int))(v3 + 28);
  *v4 = a1;
  v4[1] = a2;
  return v5(v3);
}
