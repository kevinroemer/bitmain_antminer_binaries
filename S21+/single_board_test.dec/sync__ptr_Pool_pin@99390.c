// sync.(*Pool).pin
retval_99390 __gostk sync__ptr_Pool_pin(sync_Pool_0 *p)
{
  int v1; // r10
  int v2; // r1
  interface__0 e; // [sp+4h] [bp-10h]
  unsigned int e_4; // [sp+8h] [bp-Ch]
  unsigned int pid; // [sp+10h] [bp-4h]
  retval_99390 result; // [sp+1Ch] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !p )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sNilPool;
    runtime_gopanic(e);
  }

  pid = sync_runtime_procPin();
  internal_runtime_atomic_LoadAcquintptr();
  if ( e_4 <= pid )
  {
    return sync__ptr_Pool_pinSlow(p);
  }

  result._r0 = (sync_poolLocal_0 *)((char *)p->local + 128 * pid);
  result._r1 = pid;
  return result;
}
