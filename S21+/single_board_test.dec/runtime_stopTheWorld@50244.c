// runtime.stopTheWorld
runtime_worldStop __gostk runtime_stopTheWorld(unsigned __int8 reason)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  int v4; // r1
  uint8 *str; // r0
  _DWORD v6[2]; // [sp+20h] [bp-Ch] BYREF
  unsigned __int8 v7; // [sp+28h] [bp-4h]
  runtime_worldStop result; // [sp+34h] [bp+8h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, runtime_worldStop *))loc_8ECB4)(0, &result);
  runtime_semacquire1(&runtime_worldsema, 0, 0, 0, 18u);
  if ( reason >= 17u )
  {
    runtime_panicIndex();
  }

  v4 = *(_DWORD *)(v2 + 24);
  str = runtime_stwReasonStrings[reason].str;
  *(_DWORD *)(v4 + 148) = runtime_stwReasonStrings[reason].len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = str;
    v1[1] = *(uint8 **)(v4 + 144);
  }

  *(_DWORD *)(v4 + 144) = str;
  v6[0] = runtime_stopTheWorld_func1;
  v6[1] = v2;
  v7 = reason;
  runtime_systemstack();
  ((void (__gostk *)(_DWORD *))loc_8F09C)(v6);
  return result;
}
