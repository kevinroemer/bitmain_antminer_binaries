// runtime.traceAdvance.func1
void __gostk runtime_traceAdvance_func1(runtime_g_0 *gp)
{
  int v1; // r7
  runtime_untracedG_4 **v2; // r8
  int v3; // r10
  int v4; // r1
  char lo; // t1
  _slice_runtime_untracedG_4 *v6; // r0
  unsigned int oldCap; // r3
  unsigned int v8; // r4
  runtime_untracedG_4 *array; // r5
  runtime_untracedG_4 *v10; // r1
  int len; // r2
  _slice_runtime_untracedG_4 *v12; // r3
  int v13; // r3
  runtime_traceSchedResourceState_1 *r; // [sp+4h] [bp-68h]
  uintptr v15; // [sp+8h] [bp-64h]
  runtime_slice v16; // [sp+18h] [bp-54h]
  uintptr gen; // [sp+28h] [bp-44h]
  runtime_untracedG_4 ug; // [sp+2Ch] [bp-40h] BYREF
  internal_runtime_atomic_Uint32_0 *v19; // [sp+50h] [bp-1Ch]
  _DWORD v20[5]; // [sp+54h] [bp-18h] BYREF
  _slice_runtime_untracedG_4 *v21; // [sp+68h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  lo = gp->stack.lo;
  gen = *(_DWORD *)(v1 + 4);
  v19 = &gp->trace.traceSchedResourceState.statusTraced[gen % 3];
  v21 = *(_slice_runtime_untracedG_4 **)(v1 + 8);
  runtime__ptr_traceSchedResourceState_readyNextGen(&gp->trace.traceSchedResourceState, gen);
  internal_runtime_atomic_Load();
  if ( !v15 )
  {
    ((void (__fastcall *)(_DWORD, runtime_untracedG_4 *))loc_8ECAC)(0, &ug);
    ug.gp = gp;
    ug.mid = -1;
    v20[0] = runtime_traceAdvance_func1_1;
    v20[1] = gp;
    v20[2] = &ug;
    v20[3] = gen;
    r = (runtime_traceSchedResourceState_1 *)v20;
    runtime_systemstack();
    if ( HIDWORD(ug.goid) != 0 || LODWORD(ug.goid) != 0 )
    {
      v6 = v21;
      oldCap = v21->cap;
      v8 = v21->len + 1;
      array = v21->array;
      if ( oldCap < v8 )
      {
        v16 = runtime_growslice(v21->array, v8, oldCap, 1, (internal_abi_Type *)&RTYPE_runtime_untracedG);
        v10 = (runtime_untracedG_4 *)v16.array;
        len = v16.len;
        v12 = v21;
        v21->cap = v16.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v10;
          v2[1] = v12->array;
        }

        v12->array = v10;
        v6 = v12;
        v8 = len;
        array = v10;
      }

      v6->len = v8;
      v13 = 36 * v8 - 36;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v20[4] = (char *)array + v13;
        runtime_wbMove((internal_abi_Type *)&RTYPE_runtime_untracedG, (char *)array + v13, &ug);
      }

      ((void (__gostk *)(runtime_traceSchedResourceState_1 *))loc_8F08C)(r);
    }
  }
}
