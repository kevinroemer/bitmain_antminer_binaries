// runtime.doRecordGoroutineProfile
void __gostk runtime_doRecordGoroutineProfile(runtime_g_0 *gp1, _slice_uintptr pcbuf)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  int lo_low; // r11
  int v6; // r3
  int v7; // r2
  unsafe_Pointer *array; // r2
  int v9; // r0
  void *labels; // r3
  int v11; // [sp+0h] [bp-3Ch]
  string s; // [sp+4h] [bp-38h]
  string sa; // [sp+4h] [bp-38h]
  int s_4; // [sp+8h] [bp-34h]
  int v15; // [sp+10h] [bp-2Ch]
  unsigned int goid_high; // [sp+1Ch] [bp-20h]
  unsigned int v; // [sp+20h] [bp-1Ch]
  _DWORD v_4[3]; // [sp+24h] [bp-18h] BYREF
  _slice_uintptr v19; // [sp+30h] [bp-Ch]

  v4 = *(_DWORD *)(v3 + 8);
  lo_low = SLOBYTE(gp1->stack.lo);
  internal_runtime_atomic_Load();
  if ( s_4 == 2 )
  {
    v = gp1->goid;
    goid_high = HIDWORD(gp1->goid);
    runtime_printlock();
    s.str = (uint8 *)"doRecordGoroutineProfile gp1=";
    s.len = 29;
    runtime_printstring(s);
    runtime_printuint(__PAIR64__(goid_high, v));
    runtime_printnl();
    runtime_printunlock();
    sa.str = (uint8 *)"cannot read stack of running goroutine";
    sa.len = 38;
    runtime_throw(sa);
  }

  internal_runtime_atomic_Xaddint64();
  if ( runtime_goroutineProfile.records.len > v15 - 1 )
  {
    ((void (__fastcall *)(_DWORD, _DWORD *, int, int, int, internal_runtime_atomic_Int64_1 *, int))loc_8ECB8)(
      0,
      v_4,
      v15 - 1,
      v6,
      v11,
      &runtime_goroutineProfile.offset,
      1);
    v_4[0] = runtime_doRecordGoroutineProfile_func1;
    v_4[1] = gp1;
    v_4[2] = v7;
    v19 = pcbuf;
    runtime_systemstack();
    array = runtime_goroutineProfile.labels.array;
    if ( runtime_goroutineProfile.labels.array )
    {
      v9 = v15 - 1;
      if ( runtime_goroutineProfile.labels.len <= (unsigned int)(v15 - 1) )
      {
        runtime_panicIndex();
      }

      labels = gp1->labels;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = labels;
        v2[1] = array[v9];
      }

      array[v9] = labels;
    }
  }
}
