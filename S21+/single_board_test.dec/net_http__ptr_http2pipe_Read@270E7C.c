// net/http.(*http2pipe).Read
retval_270E7C __gostk net_http__ptr_http2pipe_Read(net_http_http2pipe_0 *p, _slice_uint8 d)
{
  net_http_http2pipe_0 **v2; // r8
  int v3; // r10
  int v4; // r1
  int state_low; // r11
  net_http_http2pipe_0 *v6; // r0
  internal_abi_ITab *tab; // r1
  _BOOL4 v8; // r1
  void (**readFn)(void); // r7
  func v10; // r1
  net_http_http2pipe_0 *v11; // r1
  void *data; // r1
  net_http_http2pipe_0 *v13; // r1
  _DWORD v15[2]; // [sp+24h] [bp-Ch] BYREF
  void (**v16)(void); // [sp+2Ch] [bp-4h]
  retval_270E7C result; // [sp+44h] [bp+14h]
  error_0 v18; // 0:^18.8

  v4 = *(_DWORD *)(v3 + 8);
  v16 = nullptr;
  state_low = SLOBYTE(p->mu.state);
  sync__ptr_Mutex_Lock(&p->mu);
  v15[0] = net_http__ptr_http2pipe_Read_deferwrap1;
  v6 = p;
  v15[1] = p;
  v16 = (void (**)(void))v15;
  if ( !p->c.L.tab )
  {
    p->c.L.tab = (internal_abi_ITab *)go_itab__ptr_sync_Mutex_comma_sync_Locker;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v6;
      v2[1] = (net_http_http2pipe_0 *)v6->c.L.data;
    }

    v6->c.L.data = v6;
  }

  while ( 1 )
  {
    if ( v6->breakErr.tab )
    {
      result.n = 0;
      result.err = v6->breakErr;
      (*v16)();
      return result;
    }

    tab = v6->b.tab;
    if ( tab )
    {
      v8 = ((int (__gostk *)(void *))tab->Fun[0])(v6->b.data) > 0;
      v6 = p;
    }
    else
    {
      v8 = 0;
    }

    if ( v8 )
    {
      result.n = ((int (__gostk *)(void *, uint8 *, signed __int32, signed __int32))v6->b.tab[1].Inter)(
                   v6->b.data,
                   d.array,
                   d.len,
                   d.cap);
      result.err = v18;
      (*v16)();
      return result;
    }

    if ( v6->err.tab )
    {
      break;
    }

    sync__ptr_Cond_Wait(&v6->c);
    v6 = p;
  }

  readFn = v6->readFn;
  if ( readFn )
  {
    (*readFn)();
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v10 = p->readFn;
      runtime_gcWriteBarrier1();
      *v2 = v11;
    }
    else
    {
      v6 = p;
    }

    v6->readFn = nullptr;
  }

  v6->b.tab = nullptr;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    data = v6->b.data;
    runtime_gcWriteBarrier1();
    *v2 = v13;
  }

  v6->b.data = nullptr;
  result.n = 0;
  result.err = v6->err;
  (*v16)();
  return result;
}
