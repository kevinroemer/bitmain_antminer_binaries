// net/http.(*http2pipe).closeWithError
void __gostk net_http__ptr_http2pipe_closeWithError(net_http_http2pipe_0 *p, error_0 *dst, error_0 err, func fn)
{
  _DWORD *v4; // r8
  int v5; // r10
  int v6; // r1
  int state_low; // r11
  net_http_http2pipe_0 *v8; // r0
  error_0 *v9; // r2
  func v10; // r3
  internal_abi_ITab *tab; // r3
  void *data; // r3
  int v13; // r3
  void *v14; // r3
  runtime_hchan_0 *donec; // r2
  interface__0 m; // [sp+4h] [bp-28h]
  runtime_hchan_0 *c; // [sp+8h] [bp-24h]
  _DWORD v18[2]; // [sp+14h] [bp-18h] BYREF
  _DWORD v19[2]; // [sp+1Ch] [bp-10h] BYREF
  void (**v20)(void); // [sp+24h] [bp-8h]
  void (**v21)(void); // [sp+28h] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  v20 = nullptr;
  v21 = nullptr;
  if ( err.tab )
  {
    state_low = SLOBYTE(p->mu.state);
    sync__ptr_Mutex_Lock(&p->mu);
    v19[0] = net_http__ptr_http2pipe_closeWithError_deferwrap1;
    v8 = p;
    v19[1] = p;
    v20 = (void (**)(void))v19;
    if ( !p->c.L.tab )
    {
      p->c.L.tab = (internal_abi_ITab *)go_itab__ptr_sync_Mutex_comma_sync_Locker;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v4 = v8;
        v4[1] = v8->c.L.data;
      }

      v8->c.L.data = v8;
    }

    v18[0] = net_http__ptr_http2pipe_closeWithError_deferwrap2;
    v18[1] = &v8->c;
    v21 = (void (**)(void))v18;
    v9 = dst;
    if ( !dst->tab )
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v10 = fn;
        *v4 = fn;
        v4[1] = v8->readFn;
      }
      else
      {
        v10 = fn;
      }

      v8->readFn = v10;
      if ( v9 == &v8->breakErr )
      {
        tab = v8->b.tab;
        if ( tab )
        {
          c = (runtime_hchan_0 *)((int (__gostk *)(void *))tab->Fun[0])(v8->b.data);
          v8 = p;
          p->unread += (int)c;
          v9 = dst;
        }

        v8->b.tab = nullptr;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          data = v8->b.data;
          runtime_gcWriteBarrier1();
          *v4 = v13;
        }

        v8->b.data = nullptr;
      }

      v9->tab = err.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v14 = err.data;
        *v4 = err.data;
        v4[1] = v9->data;
      }
      else
      {
        v14 = err.data;
      }

      v9->data = v14;
      donec = (runtime_hchan_0 *)v8->donec;
      if ( donec )
      {
        if ( !runtime_selectnbrecv(nullptr, donec).selected )
        {
          runtime_closechan((runtime_hchan_0 *)p->donec);
        }
      }
    }

    (*v21)();
    (*v20)();
  }
  else
  {
    m._type = (internal_abi_Type *)&RTYPE_string;
    m.data = &st.http2FrameHeader.StreamID;
    runtime_gopanic(m);
    runtime_deferreturn();
  }
}
