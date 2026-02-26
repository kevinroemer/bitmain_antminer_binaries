// runtime.callers.func1
void __gostk runtime_callers_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  int v3; // r2
  int v4; // r3
  uintptr pc0; // r7
  uintptr v6; // r2
  runtime_g_0 *v7; // r3
  int v8; // r2
  _slice_uintptr sp0; // [sp+Ch] [bp-54h]
  runtime_unwinder u; // [sp+1Ch] [bp-44h] BYREF
  int skip; // [sp+4Ch] [bp-14h]
  __int64 v12; // [sp+50h] [bp-10h]
  uintptr *pcbuf_array; // [sp+58h] [bp-8h]
  int *v14; // [sp+5Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(_DWORD *)(v0 + 8);
  v4 = *(_DWORD *)(v0 + 12);
  v14 = *(int **)(v0 + 16);
  skip = *(_DWORD *)(v0 + 20);
  pcbuf_array = *(uintptr **)(v0 + 24);
  v12 = *(_QWORD *)(v0 + 28);
  pc0 = *(_DWORD *)(v0 + 4);
  ((void (__fastcall *)(_DWORD, runtime_unwinder *, int, int))loc_8ECA0)(0, &u, v3, v4);
  runtime__ptr_unwinder_initAt(&u, pc0, v6, 0, v7, 2u);
  sp0.array = pcbuf_array;
  *(_QWORD *)&sp0.len = v12;
  v8 = runtime_tracebackPCs(&u, skip, sp0);
  *v14 = v8;
}
