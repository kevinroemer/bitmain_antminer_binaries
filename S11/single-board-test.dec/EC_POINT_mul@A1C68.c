int __fastcall EC_POINT_mul(int a1, int a2, int a3, int a4, int a5)
{
  int (__fastcall *v5)(int, int, int, int, int *, _DWORD *); // r5
  bool v6; // zf
  int v7; // r3
  int v9; // [sp+10h] [bp-Ch] BYREF
  _DWORD v10[2]; // [sp+14h] [bp-8h] BYREF

  v5 = *(int (__fastcall **)(int, int, int, int, int *, _DWORD *))(*(_DWORD *)a1 + 120);
  v9 = a4;
  v6 = a5 == 0;
  if ( a5 )
  {
    v6 = a4 == 0;
  }

  v10[0] = a5;
  v7 = !v6;
  if ( v5 )
  {
    return v5(a1, a2, a3, v7, &v9, v10);
  }
  else
  {
    return ec_wNAF_mul(a1, a2, a3, v7, &v9, v10);
  }
}
