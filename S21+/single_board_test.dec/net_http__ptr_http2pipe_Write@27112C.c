// net/http.(*http2pipe).Write
retval_27112C __gostk net_http__ptr_http2pipe_Write(net_http_http2pipe_0 *p, _slice_uint8 d)
{
  net_http_http2pipe_0 **v2; // r8
  int v3; // r10
  int v4; // r1
  int state_low; // r11
  net_http_http2pipe_0 *v6; // r0
  internal_abi_ITab *tab; // r2
  _DWORD v9[2]; // [sp+24h] [bp-18h] BYREF
  _DWORD v10[2]; // [sp+2Ch] [bp-10h] BYREF
  void (**v11)(void); // [sp+34h] [bp-8h]
  void (**v12)(void); // [sp+38h] [bp-4h]
  retval_27112C result; // [sp+50h] [bp+14h]
  error_0 v14; // 0:^18.8

  v4 = *(_DWORD *)(v3 + 8);
  v11 = nullptr;
  v12 = nullptr;
  state_low = SLOBYTE(p->mu.state);
  sync__ptr_Mutex_Lock(&p->mu);
  v10[0] = net_http__ptr_http2pipe_Write_deferwrap1;
  v6 = p;
  v10[1] = p;
  v11 = (void (**)(void))v10;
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

  v9[0] = net_http__ptr_http2pipe_Write_deferwrap2;
  v9[1] = &v6->c;
  v12 = (void (**)(void))v9;
  if ( v6->err.tab || v6->breakErr.tab )
  {
    result.n = 0;
    result.err = net_http_http2errClosedPipeWrite;
    (*v12)();
    (*v11)();
  }
  else
  {
    tab = v6->b.tab;
    if ( tab )
    {
      result.n = ((int (__gostk *)(void *, uint8 *, signed __int32, signed __int32))tab[1].Type)(
                   v6->b.data,
                   d.array,
                   d.len,
                   d.cap);
      result.err = v14;
    }
    else
    {
      result.n = 0;
      result.err = net_http_http2errUninitializedPipeWrite;
    }

    (*v12)();
    (*v11)();
  }

  return result;
}
