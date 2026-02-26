// net/http.(*connReader).abortPendingRead
void __gostk net_http__ptr_connReader_abortPendingRead(net_http_connReader_0 *cr)
{
  sync_Mutex **v1; // r8
  int v2; // r10
  int v3; // r1
  int conn_low; // r11
  net_http_connReader_0 *v5; // r0
  sync_Cond *v6; // r0
  sync_Mutex *v7; // r3
  net_http_connReader_0 *v8; // r4
  void (*Inter)(void); // r4
  _ptr_internal_abi_InterfaceType v10; // r3
  int v11; // r0
  int (__fastcall *v12)(int); // r3
  int v13; // r0
  sync_Mutex *m; // [sp+4h] [bp-34h]
  sync_Cond *p_sync_Cond; // [sp+8h] [bp-30h] BYREF
  char v16; // [sp+27h] [bp-11h]
  _DWORD v17[2]; // [sp+28h] [bp-10h] BYREF
  sync_Mutex *p_mu; // [sp+30h] [bp-8h]
  void (__fastcall **v19)(int); // [sp+34h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v19 = nullptr;
  v16 = 0;
  conn_low = SLOBYTE(cr->conn);
  p_mu = &cr->mu;
  sync__ptr_Mutex_Lock(&cr->mu);
  v5 = cr;
  if ( !cr->cond )
  {
    p_sync_Cond = (sync_Cond *)runtime_newobject((internal_abi_Type *)&RTYPE_sync_Cond);
    v6 = p_sync_Cond;
    p_sync_Cond->L.tab = go_itab__ptr_sync_Mutex_comma_sync_Locker;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier3();
      v7 = p_mu;
      *v1 = p_mu;
      v1[1] = (sync_Mutex *)v6;
      v8 = cr;
      v1[2] = (sync_Mutex *)cr->cond;
    }
    else
    {
      v7 = p_mu;
      v8 = cr;
    }

    v6->L.data = v7;
    v8->cond = (sync_Cond_0 *)v6;
    v5 = v8;
  }

  v17[0] = net_http__ptr_connReader_abortPendingRead_deferwrap1;
  v17[1] = v5;
  v19 = (void (__fastcall **)(int))v17;
  v16 = 1;
  if ( v5->inRead )
  {
    v5->aborted = 1;
    Inter = (void (*)(void))v5->conn->rwc.tab[2].Inter;
    p_sync_Cond = (sync_Cond *)((int (__gostk *)(void *))loc_8F0AC)(v5->conn->rwc.data);
    Inter();
    while ( cr->inRead )
    {
      sync__ptr_Cond_Wait(cr->cond);
    }

    v10 = cr->conn->rwc.tab[2].Inter;
    m = (sync_Mutex *)cr->conn->rwc.data;
    v11 = ((int (__fastcall *)(_DWORD, sync_Cond **))loc_8ECBC)(0, &p_sync_Cond);
    v13 = v12(v11);
    v16 = 0;
    (*v19)(v13);
  }
  else
  {
    v16 = 0;
    ((void (*)(void))*v19)();
  }
}
