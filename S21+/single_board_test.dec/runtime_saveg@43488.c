// runtime.saveg
void __gostk runtime_saveg(
        uintptr pc,
        uintptr sp,
        runtime_g_0 *gp,
        internal_profilerecord_StackRecord *r,
        _slice_uintptr pcbuf)
{
  uintptr **v5; // r8
  int v6; // r10
  int v7; // r1
  signed __int32 len; // r1
  uintptr *array; // r0
  signed __int32 profstackdepth; // r2
  uintptr *v11; // r2
  signed __int32 v12; // r3
  internal_abi_Type *et; // [sp+4h] [bp-58h]
  _slice_uintptr cap; // [sp+Ch] [bp-50h]
  runtime_unwinder u; // [sp+1Ch] [bp-40h] BYREF
  int n; // [sp+4Ch] [bp-10h]
  signed __int32 pcbuf_cap_0; // [sp+50h] [bp-Ch]
  signed __int32 pcbuf_len_0; // [sp+54h] [bp-8h]
  uintptr *pcbuf_array_0; // [sp+58h] [bp-4h]

  v7 = *(_DWORD *)(v6 + 8);
  if ( pcbuf.array )
  {
    len = pcbuf.len;
    array = pcbuf.array;
    profstackdepth = pcbuf.cap;
  }
  else
  {
    array = (uintptr *)runtime_makeslice(
                         (internal_abi_Type *)&RTYPE_uintptr,
                         runtime_debug.profstackdepth,
                         runtime_debug.profstackdepth);
    len = runtime_debug.profstackdepth;
    profstackdepth = runtime_debug.profstackdepth;
  }

  pcbuf_array_0 = array;
  pcbuf_len_0 = len;
  pcbuf_cap_0 = profstackdepth;
  ((void (__fastcall *)(_DWORD, runtime_unwinder *))loc_8ECA0)(0, &u);
  runtime__ptr_unwinder_initAt(&u, pc, sp, 0, gp, 2u);
  cap.array = pcbuf_array_0;
  *(_QWORD *)&cap.len = __PAIR64__(pcbuf_cap_0, pcbuf_len_0);
  n = runtime_tracebackPCs(&u, 0, cap);
  v11 = (uintptr *)runtime_makeslice((internal_abi_Type *)&RTYPE_uintptr, n, n);
  v12 = n;
  r->Stack.len = n;
  r->Stack.cap = v12;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v5 = v11;
    v5[1] = r->Stack.array;
  }

  r->Stack.array = v11;
  if ( pcbuf_array_0 != r->Stack.array )
  {
    et = (internal_abi_Type *)r->Stack.array;
    runtime_memmove();
  }
}
