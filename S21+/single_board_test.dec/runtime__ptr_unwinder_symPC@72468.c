// runtime.(*unwinder).symPC
uintptr __gostk runtime__ptr_unwinder_symPC(runtime_unwinder *u)
{
  int v1; // r10
  int v2; // r1
  runtime_unwinder *v3; // r0
  uintptr pc; // r1
  uintptr v5; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = u;
  if ( (u->flags & 4) != 0 )
  {
    return v3->frame.pc;
  }

  v5 = runtime__ptr_moduledata_textAddr(u->frame.fn.datap, u->frame.fn._func->entryOff);
  v3 = u;
  pc = u->frame.pc;
  if ( v5 >= pc )
  {
    return v3->frame.pc;
  }
  else
  {
    return pc - 1;
  }
}
