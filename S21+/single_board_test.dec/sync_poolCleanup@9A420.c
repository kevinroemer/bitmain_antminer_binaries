// sync.poolCleanup
void __gostk sync_poolCleanup()
{
  sync_Pool_0 ***v0; // r8
  int v1; // r10
  int v2; // r1
  sync_Pool_0 **array; // r0
  int len; // r1
  int i; // r2
  sync_Pool_0 *v6; // r3
  char local; // t1
  sync_Pool_0 **victim; // r4
  sync_Pool_0 **v9; // r0
  int v10; // r1
  int j; // r2
  sync_Pool_0 *v12; // r3
  sync_Pool_0 **v13; // r5
  sync_Pool_0 **v14; // r4
  sync_Pool_0 **v15; // r2

  v2 = *(_DWORD *)(v1 + 8);
  array = sync_oldPools.array;
  len = sync_oldPools.len;
  for ( i = 0; i < len; ++i )
  {
    v6 = array[i];
    local = (char)v6->local;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      victim = (sync_Pool_0 **)v6->victim;
      runtime_gcWriteBarrier1();
      *v0 = victim;
    }

    v6->victim = nullptr;
    v6->victimSize = 0;
  }

  v9 = sync_allPools.array;
  v10 = sync_allPools.len;
  for ( j = 0; j < v10; ++j )
  {
    v12 = v9[j];
    v13 = (sync_Pool_0 **)v12->local;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v0 = v13;
      v0[1] = (sync_Pool_0 **)v12->victim;
    }

    v12->victim = v13;
    v12->victimSize = v12->localSize;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v14 = (sync_Pool_0 **)v12->local;
      runtime_gcWriteBarrier1();
      *v0 = v14;
    }

    v12->local = nullptr;
    v12->localSize = 0;
  }

  v15 = sync_allPools.array;
  sync_oldPools.len = sync_allPools.len;
  sync_oldPools.cap = sync_allPools.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    *v0 = v15;
    v0[1] = sync_oldPools.array;
    v0[2] = sync_allPools.array;
  }

  sync_oldPools.array = v15;
  sync_allPools.len = 0;
  sync_allPools.cap = 0;
  sync_allPools.array = nullptr;
}
