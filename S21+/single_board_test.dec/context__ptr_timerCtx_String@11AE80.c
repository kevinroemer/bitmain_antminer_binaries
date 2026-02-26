// context.(*timerCtx).String
string __gostk context__ptr_timerCtx_String(context_timerCtx_0 *c)
{
  int v1; // r10
  int v2; // r1
  void *data; // r2
  int v4; // r0
  int v5; // r0
  __int64 v6; // kr10_8
  uint8 *v7; // r1
  int v8; // r2
  int v9; // r3
  time_Time v10; // [sp+4h] [bp-B4h] BYREF
  __int64 d; // [sp+18h] [bp-A0h]
  uint8 buf[32]; // [sp+20h] [bp-98h] BYREF
  runtime_tmpBuf v13; // [sp+40h] [bp-78h] BYREF
  int v14; // [sp+60h] [bp-58h]
  int ext_high; // [sp+64h] [bp-54h]
  int v16; // [sp+68h] [bp-50h]
  int ext; // [sp+6Ch] [bp-4Ch]
  time_Time *p_deadline; // [sp+70h] [bp-48h]
  _BYTE v19[20]; // [sp+74h] [bp-44h] BYREF
  _DWORD v20[12]; // [sp+88h] [bp-30h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  data = c->cancelCtx.Context.data;
  LODWORD(v10.wall) = c->cancelCtx.Context.tab;
  HIDWORD(v10.wall) = data;
  v10.ext = (int64)context_contextName((context_Context_0)v10.wall);
  p_deadline = &c->deadline;
  ext_high = HIDWORD(v10.ext);
  ext = v10.ext;
  v4 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v4, v19, &v10);
  d = (__int64)time_Time_String(v10);
  v14 = HIDWORD(d);
  v16 = d;
  v5 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v5, v19, &v10);
  d = time_Until(v10);
  v6 = d;
  v7 = buf;
  do
  {
    *v7++ = 0;
  }
  while ( (int)v7 <= (int)&buf[31] );

  HIDWORD(v10.ext) = time_Duration_format(v6, (uint8 (*)[32])buf);
  if ( HIDWORD(v10.ext) > 32 )
  {
    runtime_panicSliceB();
  }

  *(string *)((char *)&v10.ext + 4) = runtime_slicebytetostring(
                                        (runtime_tmpBuf *)v13,
                                        &buf[HIDWORD(v10.ext) & ((HIDWORD(v10.ext) - 32) >> 31)],
                                        32 - HIDWORD(v10.ext));
  ((void (__fastcall *)(_DWORD, _DWORD *, _ptr_time_Location, _DWORD))loc_8ECA0)(0, v20, v10.loc, HIDWORD(v10.ext));
  v20[1] = ext_high;
  v20[0] = ext;
  v20[3] = 14;
  v20[2] = ".WithDeadline(";
  v20[5] = v14;
  v20[4] = v16;
  v20[7] = 2;
  v20[6] = " [";
  v20[9] = v8;
  v20[8] = v9;
  v20[11] = 2;
  v20[10] = "])";
  HIDWORD(v10.wall) = v20;
  v10.ext = 25769803782LL;
  return runtime_concatstrings(nullptr, *(_slice_string *)((char *)&v10.wall + 4));
}
