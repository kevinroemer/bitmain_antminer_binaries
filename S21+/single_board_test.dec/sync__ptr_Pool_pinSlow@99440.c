// sync.(*Pool).pinSlow
retval_99440 __gostk sync__ptr_Pool_pinSlow(sync_Pool_0 *p)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  sync_Pool_0 *v4; // r1
  char *local; // r3
  int v6; // r3
  sync_Pool_0 **array; // r4
  sync_Pool_0 **v8; // r1
  int len; // r2
  int v10; // r3
  uintptr m; // [sp+4h] [bp-40h]
  char *num; // [sp+10h] [bp-34h]
  runtime_slice v13; // [sp+18h] [bp-2Ch]
  unsigned int local_len; // [sp+2Ch] [bp-18h]
  unsigned int pid; // [sp+30h] [bp-14h]
  _DWORD v16[2]; // [sp+38h] [bp-Ch] BYREF
  void (**v17)(void); // [sp+40h] [bp-4h]
  retval_99440 result; // [sp+4Ch] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  sync_runtime_procUnpin();
  sync__ptr_Mutex_Lock(&sync_allPoolsMu);
  v16[0] = sync__ptr_Pool_pinSlow_deferwrap1;
  v16[1] = &sync_allPoolsMu;
  v17 = (void (**)(void))v16;
  m = sync_runtime_procPin();
  v4 = p;
  local = (char *)p->local;
  if ( p->localSize > m )
  {
    result._r0 = (sync_poolLocal_0 *)&local[128 * m];
    result._r1 = m;
    (*v17)();
  }
  else
  {
    pid = m;
    if ( !local )
    {
      v6 = sync_allPools.len + 1;
      array = sync_allPools.array;
      if ( sync_allPools.cap < (unsigned int)(sync_allPools.len + 1) )
      {
        v13 = runtime_growslice(
                sync_allPools.array,
                sync_allPools.len + 1,
                sync_allPools.cap,
                1,
                (internal_abi_Type *)&RTYPE__ptr_sync_Pool);
        v8 = (sync_Pool_0 **)v13.array;
        len = v13.len;
        sync_allPools.cap = v13.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = v8;
          v1[1] = sync_allPools.array;
        }

        sync_allPools.array = v8;
        v6 = len;
        array = v8;
        v4 = p;
      }

      sync_allPools.len = v6;
      v10 = v6 - 1;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v4;
        v1[1] = array[v10];
      }

      array[v10] = v4;
    }

    local_len = runtime_GOMAXPROCS(0);
    num = (char *)runtime_makeslice((internal_abi_Type *)&RTYPE_sync_poolLocal, local_len, local_len);
    if ( !local_len )
    {
      runtime_panicIndex();
    }

    sync_atomic_StorePointer(&p->local, num);
    internal_runtime_atomic_StoreReluintptr();
    if ( local_len <= pid )
    {
      runtime_panicIndex();
    }

    result._r0 = (sync_poolLocal_0 *)&num[128 * pid];
    result._r1 = pid;
    ((void (__gostk *)(uintptr *, unsigned int))*v17)(&p->localSize, local_len);
  }

  return result;
}
