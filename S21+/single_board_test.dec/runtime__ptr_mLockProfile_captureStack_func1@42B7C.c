// runtime.(*mLockProfile).captureStack.func1
void __gostk runtime__ptr_mLockProfile_captureStack_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  int v3; // r2
  int v4; // r3
  uintptr pc0; // r5
  uintptr v6; // r2
  runtime_g_0 *v7; // r3
  signed __int32 len; // r3
  signed __int32 cap; // r0
  _slice_uintptr sp0; // [sp+Ch] [bp-4Ch]
  int flags; // [sp+18h] [bp-40h]
  runtime_unwinder u; // [sp+1Ch] [bp-3Ch] BYREF
  int skip; // [sp+4Ch] [bp-Ch]
  runtime_mLockProfile_1 *prof; // [sp+50h] [bp-8h]
  int *v15; // [sp+54h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(_DWORD *)(v0 + 8);
  v4 = *(_DWORD *)(v0 + 12);
  prof = *(runtime_mLockProfile_1 **)(v0 + 24);
  pc0 = *(_DWORD *)(v0 + 4);
  v15 = *(int **)(v0 + 16);
  skip = *(_DWORD *)(v0 + 20);
  ((void (__fastcall *)(_DWORD, runtime_unwinder *, int, int))loc_8ECA0)(0, &u, v3, v4);
  runtime__ptr_unwinder_initAt(&u, pc0, v6, 0, v7, 10u);
  len = prof->stack.len;
  if ( !len )
  {
    runtime_panicSliceB();
  }

  cap = prof->stack.cap;
  sp0.array = (uintptr *)((char *)prof->stack.array + (((1 - cap) >> 31) & 4));
  sp0.len = len - 1;
  sp0.cap = cap - 1;
  flags = runtime_tracebackPCs(&u, skip, sp0);
  *v15 = flags + 1;
}
