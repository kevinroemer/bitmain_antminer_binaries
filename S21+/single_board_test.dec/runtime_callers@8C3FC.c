// runtime.callers
int __gostk runtime_callers(int skip, _slice_uintptr pcbuf)
{
  int v2; // r10
  int v3; // lr
  int v4; // r1
  int v5; // r2
  int v6; // [sp+0h] [bp-30h]
  int v7; // [sp+8h] [bp-28h] BYREF
  _DWORD v8[3]; // [sp+Ch] [bp-24h] BYREF
  int v9; // [sp+18h] [bp-18h]
  int *v10; // [sp+1Ch] [bp-14h]
  int v11; // [sp+20h] [bp-10h]
  _slice_uintptr v12; // [sp+24h] [bp-Ch]
  char v13; // [sp+30h] [bp+0h] BYREF

  v4 = *(_DWORD *)(v2 + 8);
  v6 = v3;
  v7 = 0;
  ((void (__fastcall *)(_DWORD, _DWORD *, char *))loc_8ECAC)(0, v8, &v13);
  v8[0] = runtime_callers_func1;
  v8[1] = v6;
  v8[2] = v5;
  v9 = v2;
  v10 = &v7;
  v11 = skip;
  v12 = pcbuf;
  runtime_systemstack();
  return v7;
}
