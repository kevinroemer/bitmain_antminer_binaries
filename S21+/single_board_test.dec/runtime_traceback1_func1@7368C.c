// runtime.traceback1.func1
int __gostk runtime_traceback1_func1(bool showRuntime)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  uintptr pc0; // r0
  uintptr sp0; // r1
  uintptr lr0; // r2
  runtime_g_0 *v7; // r3
  unsigned __int8 v8; // r4
  string u; // [sp+4h] [bp-5Ch]
  retval_7381C v10; // [sp+14h] [bp-4Ch]
  runtime_unwinder v11; // [sp+1Ch] [bp-44h] BYREF
  int remaining; // [sp+4Ch] [bp-14h]
  int n; // [sp+50h] [bp-10h]
  int lastN; // [sp+54h] [bp-Ch]
  int elide; // [sp+58h] [bp-8h]
  runtime_unwinder *v16; // [sp+5Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  pc0 = *(_DWORD *)(v1 + 8);
  sp0 = *(_DWORD *)(v1 + 12);
  lr0 = *(_DWORD *)(v1 + 16);
  v7 = *(runtime_g_0 **)(v1 + 20);
  v8 = *(_BYTE *)(v1 + 24);
  v16 = *(runtime_unwinder **)(v1 + 4);
  runtime__ptr_unwinder_initAt(v16, pc0, sp0, lr0, v7, v8);
  v10 = runtime_traceback2(v16, showRuntime, 0, 50);
  if ( v10.n < 50 )
  {
    return v10.n;
  }

  n = v10.n;
  lastN = v10.lastN;
  ((void (*)(void))loc_8F074)();
  v10.n = runtime_traceback2(v16, showRuntime, 2147483647, 0).n;
  if ( v10.n - v10.lastN - 50 <= 0 )
  {
    runtime_traceback2(&v11, showRuntime, lastN, 50);
  }
  else
  {
    remaining = v10.n;
    elide = v10.n - lastN - 50;
    runtime_printlock();
    runtime_printstring((string)(*(unsigned int *)"\xAE\x890" | 0x300000000LL));
    runtime_printint(elide);
    u.str = (uint8 *)" frames elided...\n";
    u.len = 18;
    runtime_printstring(u);
    runtime_printunlock();
    runtime_traceback2(&v11, showRuntime, remaining - 50, 50);
  }

  return n;
}
