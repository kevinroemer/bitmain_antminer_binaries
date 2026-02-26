// net/http.(*connReader).Read
retval_28D1B4 __gostk net_http__ptr_connReader_Read(net_http_connReader_0 *cr, _slice_uint8 p)
{
  sync_Mutex **v2; // r8
  int v3; // r10
  int v4; // r1
  int conn_low; // r11
  sync_Mutex *v6; // r3
  net_http_connReader_0 *v7; // r5
  sync_Cond *p_sync_Cond; // r0
  unsigned __int32 remain; // r6
  signed __int32 remain_high; // r4
  sync_Mutex **v11; // r8
  sync_Mutex *v12; // r1
  net_http_connReader_0 *v13; // r2
  sync_Cond *v14; // r0
  int v15; // r1
  int v16; // r1
  interface__0 m; // [sp+4h] [bp-2Ch]
  interface__0 ma; // [sp+4h] [bp-2Ch]
  error_0 v19; // [sp+18h] [bp-18h]
  signed __int32 p_len_0; // [sp+24h] [bp-Ch]
  sync_Mutex *p_mu; // [sp+2Ch] [bp-4h]
  retval_28D1B4 result; // [sp+44h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  conn_low = SLOBYTE(cr->conn);
  p_mu = &cr->mu;
  sync__ptr_Mutex_Lock(&cr->mu);
  if ( cr->cond )
  {
    v6 = &cr->mu;
    v7 = cr;
  }
  else
  {
    p_sync_Cond = (sync_Cond *)runtime_newobject((internal_abi_Type *)&RTYPE_sync_Cond);
    p_sync_Cond->L.tab = go_itab__ptr_sync_Mutex_comma_sync_Locker;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier3();
      v6 = &cr->mu;
      *v2 = p_mu;
      v2[1] = (sync_Mutex *)p_sync_Cond;
      v7 = cr;
      v2[2] = (sync_Mutex *)cr->cond;
    }
    else
    {
      v6 = &cr->mu;
      v7 = cr;
    }

    p_sync_Cond->L.data = v6;
    v7->cond = (sync_Cond_0 *)p_sync_Cond;
  }

  if ( v7->inRead )
  {
    sync__ptr_Mutex_Unlock(v6);
    if ( net_http__ptr_conn_hijacked(cr->conn) )
    {
      m._type = (internal_abi_Type *)&RTYPE_string;
      m.data = &sInvalidBodyRea;
      runtime_gopanic(m);
    }

    ma._type = (internal_abi_Type *)&RTYPE_string;
    ma.data = "J61";
    runtime_gopanic(ma);
  }

  remain = v7->remain;
  remain_high = HIDWORD(v7->remain);
  if ( remain_high < 0 || remain_high == 0 && remain == 0 )
  {
    sync__ptr_Mutex_Unlock(v6);
    result.n = 0;
    result.err = io_EOF;
  }

  else if ( p.len )
  {
    v11 = (sync_Mutex **)(remain_high < p.len >> 31 || p.len > remain && remain_high == p.len >> 31);
    if ( v11 )
    {
      if ( remain_high )
      {
        v16 = v7->remain;
        runtime_panicExtendSliceAcap();
      }

      if ( p.cap < remain )
      {
        v15 = v7->remain;
        runtime_panicSliceAcap();
      }
    }
    else
    {
      remain = p.len;
    }

    if ( v7->hasByte )
    {
      if ( !remain )
      {
        runtime_panicIndex();
      }

      *p.array = v7->byteBuf[0];
      v7->hasByte = 0;
      sync__ptr_Mutex_Unlock(v6);
      result.n = 1;
      result.err.tab = nullptr;
      result.err.data = nullptr;
    }
    else
    {
      v7->inRead = 1;
      sync__ptr_Mutex_Unlock(v6);
      p_len_0 = ((int (__gostk *)(void *, uint8 *, unsigned __int32, signed __int32))cr->conn->rwc.tab[1].Type)(
                  cr->conn->rwc.data,
                  p.array,
                  remain,
                  p.cap);
      sync__ptr_Mutex_Lock(p_mu);
      if ( cr->cond )
      {
        v12 = &cr->mu;
        v13 = cr;
      }
      else
      {
        v14 = (sync_Cond *)runtime_newobject((internal_abi_Type *)&RTYPE_sync_Cond);
        v14->L.tab = go_itab__ptr_sync_Mutex_comma_sync_Locker;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier3();
          v12 = &cr->mu;
          *v11 = p_mu;
          v11[1] = (sync_Mutex *)v14;
          v13 = cr;
          v11[2] = (sync_Mutex *)cr->cond;
        }
        else
        {
          v12 = &cr->mu;
          v13 = cr;
        }

        v14->L.data = v12;
        v13->cond = (sync_Cond_0 *)v14;
      }

      v13->inRead = 0;
      if ( v19.tab )
      {
        net_http__ptr_connReader_handleReadError(v13);
        v12 = &cr->mu;
        v13 = cr;
      }

      v13->remain -= p_len_0;
      sync__ptr_Mutex_Unlock(v12);
      sync__ptr_Cond_Broadcast(cr->cond);
      result.n = p_len_0;
      result.err = v19;
    }
  }
  else
  {
    sync__ptr_Mutex_Unlock(v6);
    result.n = 0;
    result.err.tab = nullptr;
    result.err.data = nullptr;
  }

  return result;
}
