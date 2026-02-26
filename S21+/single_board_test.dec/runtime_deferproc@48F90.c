// runtime.deferproc
void __gostk runtime_deferproc(func fn)
{
  runtime__defer_0 **v1; // r8
  _DWORD *v2; // r10
  int v3; // r1
  runtime__defer_0 *v4; // r0
  bool heap; // t1
  _DWORD *v6; // r2
  runtime__defer_0 *v7; // r3
  func v8; // r1
  uintptr v9; // [sp+0h] [bp-10h]
  string s; // [sp+4h] [bp-Ch]
  char v11; // [sp+10h] [bp+0h] BYREF

  v3 = v2[2];
  if ( v2 != *(_DWORD **)(v2[6] + 108) )
  {
    s.str = (uint8 *)"defer on system stack";
    s.len = 21;
    runtime_throw(s);
  }

  v4 = runtime_newdefer();
  heap = v4->heap;
  v6 = v2;
  v7 = (runtime__defer_0 *)v2[5];
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier6();
    *v1 = v7;
    v1[1] = v4->link;
    v1[2] = v4;
    v1[3] = (runtime__defer_0 *)v6[5];
    v8 = fn;
    v1[4] = (runtime__defer_0 *)fn;
    v1[5] = (runtime__defer_0 *)v4->fn;
  }
  else
  {
    v8 = fn;
  }

  v4->link = v7;
  v6[5] = v4;
  v4->fn = v8;
  v4->pc = v9;
  v4->sp = (uintptr)&v11;
  runtime_return0();
}
