// runtime.Stack
int __gostk runtime_Stack(_slice_uint8 buf, bool all)
{
  int v2; // r10
  int v3; // lr
  int v4; // r1
  _BOOL4 v5; // r3
  bool v6; // zf
  int v7; // r2
  char v8; // r3
  int v9; // [sp+0h] [bp-68h]
  _BYTE reason[32]; // [sp+4h] [bp-64h]
  runtime_worldStop stw; // [sp+24h] [bp-44h] BYREF
  int v12; // [sp+40h] [bp-28h] BYREF
  void (__gostk *v13)(); // [sp+44h] [bp-24h] BYREF
  _slice_uint8 v14; // [sp+48h] [bp-20h]
  int v15; // [sp+54h] [bp-14h]
  int v16; // [sp+58h] [bp-10h]
  int v17; // [sp+5Ch] [bp-Ch]
  char v18; // [sp+60h] [bp-8h]
  int *v19; // [sp+64h] [bp-4h]

  v4 = *(_DWORD *)(v2 + 8);
  v9 = v3;
  ((void (__fastcall *)(_DWORD, runtime_worldStop *))loc_8ECB4)(0, &stw);
  v5 = all;
  if ( all )
  {
    *(runtime_worldStop *)&reason[4] = runtime_stopTheWorld(6u);
    ((void (*)(void))loc_8F09C)();
    v5 = all;
  }

  v12 = 0;
  if ( buf.len )
  {
    ((void (*)(void))loc_8ECAC)();
    v13 = runtime_Stack_func1;
    v14 = buf;
    v15 = v2;
    v16 = v9;
    v17 = v7;
    v18 = v8;
    v19 = &v12;
    *(_DWORD *)reason = &v13;
    runtime_systemstack();
    v6 = !all;
  }
  else
  {
    v6 = !v5;
  }

  if ( !v6 )
  {
    ((void (*)(void))loc_8F09C)();
    runtime_startTheWorld(*(runtime_worldStop *)reason);
  }

  return v12;
}
