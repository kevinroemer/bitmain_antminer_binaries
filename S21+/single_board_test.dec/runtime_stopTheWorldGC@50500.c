// runtime.stopTheWorldGC
runtime_worldStop __gostk runtime_stopTheWorldGC(unsigned __int8 reason)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  _BYTE v4[28]; // [sp+24h] [bp-1Ch] BYREF
  runtime_worldStop result; // [sp+48h] [bp+8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, runtime_worldStop *))loc_8ECB4)(0, &result);
  runtime_semacquire1(&runtime_gcsema, 0, 0, 0, 18u);
  runtime_stopTheWorld(reason);
  v3 = ((int (*)(void))loc_8F09C)();
  ((void (__fastcall *)(int, _BYTE *, runtime_worldStop *))loc_8F09C)(v3, v4, &result);
  return result;
}
