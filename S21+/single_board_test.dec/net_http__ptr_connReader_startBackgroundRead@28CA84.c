// net/http.(*connReader).startBackgroundRead
void __gostk net_http__ptr_connReader_startBackgroundRead(net_http_connReader_0 *cr)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  int conn_low; // r11
  net_http_connReader_0 *v5; // r0
  sync_Cond_0 *data; // r0
  sync_Mutex *v7; // r2
  net_http_connReader_0 *v8; // r3
  _ptr_internal_abi_InterfaceType Inter; // r3
  int v10; // r0
  void (__fastcall *v11)(int); // r3
  runtime_funcval *v12; // r2
  net_http_connReader_0 *v13; // r0
  interface__0 m; // [sp+4h] [bp-34h] BYREF
  char v15; // [sp+27h] [bp-11h]
  sync_Mutex *p_mu; // [sp+28h] [bp-10h]
  _DWORD v17[2]; // [sp+2Ch] [bp-Ch] BYREF
  void (**v18)(void); // [sp+34h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v18 = nullptr;
  v15 = 0;
  conn_low = SLOBYTE(cr->conn);
  p_mu = &cr->mu;
  sync__ptr_Mutex_Lock(&cr->mu);
  v5 = cr;
  if ( !cr->cond )
  {
    m.data = runtime_newobject((internal_abi_Type *)&RTYPE_sync_Cond);
    data = (sync_Cond_0 *)m.data;
    *(_DWORD *)m.data = go_itab__ptr_sync_Mutex_comma_sync_Locker;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier3();
      v7 = p_mu;
      *v1 = p_mu;
      v1[1] = data;
      v8 = cr;
      v1[2] = cr->cond;
    }
    else
    {
      v7 = p_mu;
      v8 = cr;
    }

    data->L.data = v7;
    v8->cond = data;
    v5 = v8;
  }

  v17[0] = net_http__ptr_connReader_startBackgroundRead_deferwrap1;
  v17[1] = v5;
  v18 = (void (**)(void))v17;
  v15 = 1;
  if ( v5->inRead )
  {
    m._type = (internal_abi_Type *)&RTYPE_string;
    m.data = "J61";
    runtime_gopanic(m);
    runtime_deferreturn();
  }

  else if ( v5->hasByte )
  {
    v15 = 0;
    (*v18)();
  }
  else
  {
    v5->inRead = 1;
    Inter = v5->conn->rwc.tab[2].Inter;
    m._type = (internal_abi_Type *)v5->conn->rwc.data;
    v10 = ((int (__fastcall *)(_DWORD, void **))loc_8ECBC)(0, &m.data);
    v11(v10);
    m.data = runtime_newobject((internal_abi_Type *)&stru_2D6468);
    v12 = (runtime_funcval *)m.data;
    *(_DWORD *)m.data = net_http__ptr_connReader_startBackgroundRead_gowrap2;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v13 = cr;
      *v1 = cr;
    }
    else
    {
      v13 = cr;
    }

    v12[1].fn = (uintptr)v13;
    runtime_newproc(v12);
    v15 = 0;
    (*v18)();
  }
}
