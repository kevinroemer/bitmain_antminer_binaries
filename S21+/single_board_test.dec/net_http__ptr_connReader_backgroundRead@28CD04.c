// net/http.(*connReader).backgroundRead
void __gostk net_http__ptr_connReader_backgroundRead(net_http_connReader_0 *cr)
{
  sync_Mutex **v1; // r8
  int v2; // r10
  int v3; // r1
  sync_Mutex *m; // r1
  net_http_connReader_0 *v5; // r2
  sync_Cond *p_sync_Cond; // r0
  internal_abi_ITab *v7; // r0
  internal_abi_ITab *v8; // r3
  int v9; // r0
  internal_abi_ITab *v10; // [sp+Ch] [bp-24h]
  int v11; // [sp+14h] [bp-1Ch]
  internal_abi_ITab *v12; // [sp+18h] [bp-18h]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__gostk *)(void *))cr->conn->rwc.tab[1].Type)(cr->conn->rwc.data);
  sync__ptr_Mutex_Lock(&cr->mu);
  if ( cr->cond )
  {
    m = &cr->mu;
    v5 = cr;
  }
  else
  {
    p_sync_Cond = (sync_Cond *)runtime_newobject((internal_abi_Type *)&RTYPE_sync_Cond);
    p_sync_Cond->L.tab = go_itab__ptr_sync_Mutex_comma_sync_Locker;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier3();
      m = &cr->mu;
      *v1 = &cr->mu;
      v1[1] = (sync_Mutex *)p_sync_Cond;
      v5 = cr;
      v1[2] = (sync_Mutex *)cr->cond;
    }
    else
    {
      m = &cr->mu;
      v5 = cr;
    }

    p_sync_Cond->L.data = m;
    v5->cond = (sync_Cond_0 *)p_sync_Cond;
  }

  if ( v11 == 1 )
  {
    v5->hasByte = 1;
  }

  v7 = v12;
  if ( v12 )
  {
    v10 = runtime_typeAssert(&net_http__typeAssert_61, v12->Type);
    m = &cr->mu;
    v8 = v12;
    v7 = v10;
    v5 = cr;
  }
  else
  {
    v8 = nullptr;
  }

  if ( v7 )
  {
    if ( v5->aborted )
    {
      v9 = ((unsigned __int8 (__gostk *)())v7[1].Type)();
      m = &cr->mu;
      v5 = cr;
      v8 = v12;
    }
    else
    {
      v9 = 0;
    }
  }
  else
  {
    v9 = 0;
  }

  if ( !v9 )
  {
    if ( v8 )
    {
      net_http__ptr_connReader_handleReadError(v5);
      m = &cr->mu;
      v5 = cr;
    }
  }

  v5->aborted = 0;
  v5->inRead = 0;
  sync__ptr_Mutex_Unlock(m);
  sync__ptr_Cond_Broadcast(cr->cond);
}
