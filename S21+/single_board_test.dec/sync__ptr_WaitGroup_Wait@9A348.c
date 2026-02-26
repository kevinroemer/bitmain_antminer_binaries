// sync.(*WaitGroup).Wait
void __gostk sync__ptr_WaitGroup_Wait(sync_WaitGroup_1 *wg)
{
  int v1; // r10
  int v2; // r1
  int v_low; // r11
  interface__0 addr; // [sp+4h] [bp-18h]
  int v5; // [sp+8h] [bp-14h]
  int v6; // [sp+Ch] [bp-10h]
  char v7; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  while ( 1 )
  {
    v_low = SLOBYTE(wg->state.v);
    sync_atomic_LoadUint64();
    if ( !v6 )
    {
      break;
    }

    sync_atomic_CompareAndSwapUint64();
    if ( v7 )
    {
      sync_runtime_Semacquire(&wg->sema);
      sync_atomic_LoadUint64();
      if ( v6 != 0 || v5 != 0 )
      {
        addr._type = (internal_abi_Type *)&RTYPE_string;
        addr.data = &sSyncWaitgroupI;
        runtime_gopanic(addr);
      }

      return;
    }
  }
}
