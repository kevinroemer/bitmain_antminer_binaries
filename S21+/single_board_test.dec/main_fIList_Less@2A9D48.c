// main.fIList.Less
bool __gostk main_fIList_Less(main_fIList f, int i, int j)
{
  int v3; // r10
  int v4; // r1
  int v5; // r0
  int v6; // r0
  time_Time v7; // [sp+4h] [bp-54h] BYREF
  time_Time v8; // [sp+18h] [bp-40h] BYREF
  _BYTE v9[20]; // [sp+30h] [bp-28h] BYREF
  _BYTE v10[20]; // [sp+44h] [bp-14h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  if ( f.len <= (unsigned int)i )
  {
    runtime_panicIndex();
  }

  ((void (*)(void))loc_8F0AC)();
  if ( f.len <= (unsigned int)j )
  {
    runtime_panicIndex();
  }

  v5 = ((int (*)(void))loc_8F0AC)();
  v6 = ((int (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v5, v10, &v7);
  ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v6, v9, &v8);
  return time_Time_Before(v7, v8);
}
