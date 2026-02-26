// net/http.(*http2pipe).Done
_chan_left_chan_struct__0 __gostk net_http__ptr_http2pipe_Done(net_http_http2pipe_0 *p)
{
  chan_struct_ **v1; // r8
  int v2; // r10
  int v3; // r1
  int state_low; // r11
  net_http_http2pipe_0 *v5; // r0
  chan_struct_ *p_chan_struct_; // r1
  _DWORD v7[2]; // [sp+14h] [bp-Ch] BYREF
  void (**v8)(void); // [sp+1Ch] [bp-4h]
  _chan_left_chan_struct__0 result; // [sp+28h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v8 = nullptr;
  state_low = SLOBYTE(p->mu.state);
  sync__ptr_Mutex_Lock(&p->mu);
  v7[0] = net_http__ptr_http2pipe_Done_deferwrap1;
  v5 = p;
  v7[1] = p;
  v8 = (void (**)(void))v7;
  if ( !p->donec )
  {
    p_chan_struct_ = (chan_struct_ *)runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_struct_, 0);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = p_chan_struct_;
      v5 = p;
      v1[1] = (chan_struct_ *)p->donec;
    }
    else
    {
      v5 = p;
    }

    v5->donec = (chan_struct__0)p_chan_struct_;
    if ( v5->err.tab || v5->breakErr.tab )
    {
      if ( p_chan_struct_ )
      {
        if ( !runtime_selectnbrecv(nullptr, (runtime_hchan_0 *)p_chan_struct_).selected )
        {
          runtime_closechan((runtime_hchan_0 *)p->donec);
        }

        v5 = p;
      }
    }
  }

  result = v5->donec;
  (*v8)();
  return result;
}
