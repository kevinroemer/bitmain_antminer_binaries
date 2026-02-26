// sync.(*Pool).Get
interface__0 __gostk sync__ptr_Pool_Get(sync_Pool_0 *p)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  __int64 v4; // r0
  interface__0 v5; // r2
  int v6; // r4
  interface__0 Slow; // r0
  interface__0 v8; // kr00_8
  interface__0 v9; // r2
  func_interface_ New; // r7
  _BYTE v11[12]; // [sp+4h] [bp-1Ch]
  int pid; // [sp+18h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  *(retval_99390 *)&v11[4] = sync__ptr_Pool_pin(p);
  v4 = *(_QWORD *)&v11[4];
  v5 = **(interface__0 **)&v11[4];
  **(_DWORD **)&v11[4] = 0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v6 = *(_DWORD *)(*(_DWORD *)&v11[4] + 4);
    runtime_gcWriteBarrier1();
    *v1 = v6;
  }

  *(_DWORD *)(v4 + 4) = 0;
  if ( !v5._type )
  {
    pid = HIDWORD(v4);
    *(_QWORD *)&v11[4] = (unsigned __int64)sync__ptr_poolChain_popHead((sync_poolChain_1 *)(v4 + 8))._r0;
    Slow = *(interface__0 *)&v11[4];
    if ( !*(_DWORD *)&v11[4] )
    {
      Slow = sync__ptr_Pool_getSlow(p, pid);
    }

    v5 = Slow;
  }

  v8 = v5;
  sync_runtime_procUnpin();
  if ( v8._type )
  {
    return v8;
  }

  New = p->New;
  if ( New )
  {
    (*New)();
    return *(interface__0 *)v11;
  }
  else
  {
    v9._type = nullptr;
    v9.data = v8.data;
  }

  return v9;
}
