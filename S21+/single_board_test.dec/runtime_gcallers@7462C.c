// runtime.gcallers
int __gostk runtime_gcallers(runtime_g_0 *gp, int skip, _slice_uintptr pcbuf)
{
  int v3; // r10
  int v4; // r1
  runtime_unwinder u; // [sp+1Ch] [bp-30h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  ((void (__fastcall *)(_DWORD, runtime_unwinder *))loc_8ECA0)(0, &u);
  runtime__ptr_unwinder_initAt(&u, 4294967295u, 4294967295u, 4294967295u, gp, 2u);
  return runtime_tracebackPCs(&u, skip, pcbuf);
}
