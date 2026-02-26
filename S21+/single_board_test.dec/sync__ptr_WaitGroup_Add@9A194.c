// sync.(*WaitGroup).Add
void __gostk sync__ptr_WaitGroup_Add(sync_WaitGroup_1 *wg, int delta)
{
  int v2; // r10
  int v3; // r1
  int v_low; // r11
  bool v5; // cc
  uint32 i; // r0
  interface__0 addr; // [sp+4h] [bp-20h]
  interface__0 addra; // [sp+4h] [bp-20h]
  interface__0 addrb; // [sp+4h] [bp-20h]
  uint32 v10; // [sp+10h] [bp-14h]
  int v11; // [sp+14h] [bp-10h]
  uint32 w; // [sp+18h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v_low = SLOBYTE(wg->state.v);
  sync_atomic_AddUint64();
  if ( v11 < 0 )
  {
LABEL_x2DC:
    addrb._type = (internal_abi_Type *)&RTYPE_string;
    addrb.data = "^.1";
    runtime_gopanic(addrb);
  }

  if ( v10 )
  {
    if ( delta <= 0 )
    {
      v5 = v11 <= 0;
    }
    else
    {
      if ( delta == v11 )
      {
LABEL_x2C8:
        addra._type = (internal_abi_Type *)&RTYPE_string;
        addra.data = &sSyncWaitgroupM;
        runtime_gopanic(addra);
        goto LABEL_x2DC;
      }

      v5 = v11 <= 0;
    }
  }
  else
  {
    v5 = v11 <= 0;
  }

  if ( v5 && v10 )
  {
    sync_atomic_LoadUint64();
    if ( delta == v11 && v10 == 0 )
    {
      sync_atomic_StoreUint64();
      for ( i = v10; i; i = w - 1 )
      {
        w = i;
        sync_runtime_Semrelease(&wg->sema, 0, 0);
      }

      return;
    }

    addr._type = (internal_abi_Type *)&RTYPE_string;
    addr.data = &sSyncWaitgroupM;
    runtime_gopanic(addr);
    goto LABEL_x2C8;
  }
}
