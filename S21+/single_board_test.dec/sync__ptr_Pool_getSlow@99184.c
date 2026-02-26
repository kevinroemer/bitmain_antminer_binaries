// sync.(*Pool).getSlow
interface__0 __gostk sync__ptr_Pool_getSlow(sync_Pool_0 *p, int pid)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  int local_low; // r11
  internal_abi_Type *type; // r0
  int v7; // r3
  int v8; // r5
  int v9; // r1
  internal_abi_Type *v10; // r0
  int v11; // r1
  _DWORD *victim; // r2
  internal_abi_Type *v13; // r3
  char *v14; // r4
  void *v15; // r5
  int v16; // r0
  int v17; // r0
  int v18; // r3
  int v19; // r4
  int v20; // r1
  interface__0 v21; // [sp+8h] [bp-20h]
  internal_abi_Type *size; // [sp+14h] [bp-14h]
  internal_abi_Type *sizea; // [sp+14h] [bp-14h]
  int v25; // [sp+18h] [bp-10h]
  int i; // [sp+1Ch] [bp-Ch]
  sync_poolChain_1 *locals; // [sp+20h] [bp-8h]
  sync_poolChain_1 *localsa; // [sp+20h] [bp-8h]
  interface__0 result; // [sp+34h] [bp+Ch]
  interface__0 r0; // 0:^8.8

  v4 = *(_DWORD *)(v3 + 8);
  local_low = SLOBYTE(p->local);
  internal_runtime_atomic_LoadAcquintptr();
  type = r0._type;
  size = r0._type;
  locals = (sync_poolChain_1 *)p->local;
  v7 = 0;
  while ( v7 < (int)type )
  {
    i = v7;
    v8 = v7 + pid + 1;
    runtime_udiv();
    r0 = sync__ptr_poolChain_popTail(&locals[16 * ((v9 ^ (v8 >> 31)) - (v8 >> 31)) + 1])._r0;
    if ( r0._type )
    {
      return r0;
    }

    v7 = i + 1;
    type = size;
  }

  sync_atomic_LoadUintptr();
  v10 = r0._type;
  v11 = pid;
  if ( (internal_abi_Type *)pid >= r0._type )
  {
    result._type = nullptr;
    result.data = nullptr;
  }
  else
  {
    victim = p->victim;
    v13 = (internal_abi_Type *)victim[32 * pid];
    v14 = (char *)&victim[32 * pid];
    v15 = *((void **)v14 + 1);
    if ( v13 )
    {
      victim[32 * pid] = 0;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v16 = *((_DWORD *)v14 + 1);
        runtime_gcWriteBarrier1();
        *v2 = v17;
      }

      *((_DWORD *)v14 + 1) = 0;
      result._type = v13;
      result.data = v15;
    }
    else
    {
      sizea = r0._type;
      localsa = (sync_poolChain_1 *)p->victim;
      v18 = 0;
      while ( v18 < (int)v10 )
      {
        v25 = v18;
        v19 = v18 + v11;
        runtime_udiv();
        v21 = sync__ptr_poolChain_popTail(&localsa[16 * ((v20 ^ (v19 >> 31)) - (v19 >> 31)) + 1])._r0;
        if ( v21._type )
        {
          return v21;
        }

        v18 = v25 + 1;
        v10 = sizea;
        v11 = pid;
      }

      sync_atomic_StoreUintptr();
      result._type = nullptr;
      result.data = nullptr;
    }
  }

  return result;
}
