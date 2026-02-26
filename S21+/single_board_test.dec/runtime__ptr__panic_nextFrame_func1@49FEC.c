// runtime.(*_panic).nextFrame.func1
void __gostk runtime__ptr__panic_nextFrame_func1()
{
  int v0; // r7
  uintptr *v1; // r8
  int v2; // r10
  int v3; // r1
  int v4; // r3
  uintptr v5; // r3
  runtime__panic_0 *v6; // r4
  runtime_g_0 *v7; // r2
  runtime__panic_0 *v8; // r2
  uintptr i; // r3
  uintptr sp; // r1
  uintptr fp; // r1
  runtime_unwinder u; // [sp+1Ch] [bp-3Ch] BYREF
  uintptr limit; // [sp+4Ch] [bp-Ch]
  runtime__panic_0 *p; // [sp+50h] [bp-8h]
  bool *v15; // [sp+54h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(_DWORD *)(*(_DWORD *)(v0 + 4) + 20);
  v15 = *(bool **)(v0 + 12);
  if ( v4 )
  {
    v5 = *(_DWORD *)(v4 + 4);
  }
  else
  {
    v5 = 0;
  }

  limit = v5;
  p = *(runtime__panic_0 **)(v0 + 8);
  v6 = p;
  ((void (__fastcall *)(_DWORD, runtime_unwinder *))loc_8ECA0)(0, &u);
  runtime__ptr_unwinder_initAt(&u, v6->lr, (uintptr)v6->fp, 0, v7, 0);
  v8 = p;
  for ( i = limit; ; i = limit )
  {
    if ( !u.frame.pc )
    {
      v8->lr = 0;
      return;
    }

    if ( i == u.frame.sp )
    {
      break;
    }

    if ( runtime__ptr__panic_initOpenCodedDefers(v8, u.frame.fn, (void *)u.frame.varp) )
    {
      v8 = p;
      break;
    }

    runtime__ptr_unwinder_next(&u);
    v8 = p;
  }

  v8->lr = u.frame.lr;
  sp = u.frame.sp;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = sp;
    v1[1] = (uintptr)v8->sp;
  }

  v8->sp = (void *)sp;
  fp = u.frame.fp;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = fp;
    v1[1] = (uintptr)v8->fp;
  }

  v8->fp = (void *)fp;
  *v15 = 1;
}
