// net/http.(*http2Framer).logWrite
void __gostk net_http__ptr_http2Framer_logWrite(net_http_http2Framer_0 *f)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  net_http_http2Framer_0 *v4; // r0
  bytes_Buffer *p_bytes_Buffer; // r1
  net_http_http2Framer_0 *v6; // r0
  net_http_http2Framer *p_net_http_http2Framer; // r0
  bytes_Buffer *v8; // r1
  _slice_uint8 (**v9)(uint32); // r0
  net_http_http2Framer_0 *v10; // r1
  signed __int32 cap; // r4
  _1_interface_ *p__1_interface_; // r0
  net_http_http2Framer_0 *v13; // r1
  string v14; // kr00_8
  _2_interface_ *p__2_interface_; // r0
  net_http_http2Framer_0 *v16; // r1
  void *v17; // r0
  interface_ *v18; // r2
  retval_269A20 p; // [sp+8h] [bp-2Ch]
  net_http_http2Framer *v20; // [sp+24h] [bp-10h]
  interface_ *v21; // [sp+28h] [bp-Ch]
  bytes_Buffer *val_4; // [sp+30h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = f;
  if ( !f->debugFramer )
  {
    p_bytes_Buffer = (bytes_Buffer *)runtime_newobject((internal_abi_Type *)&RTYPE_bytes_Buffer);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = p_bytes_Buffer;
      v6 = f;
      v1[1] = f->debugFramerBuf;
    }
    else
    {
      v6 = f;
    }

    val_4 = p_bytes_Buffer;
    v6->debugFramerBuf = p_bytes_Buffer;
    p_net_http_http2Framer = (net_http_http2Framer *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2Framer);
    p_net_http_http2Framer->w.tab = nullptr;
    p_net_http_http2Framer->w.data = nullptr;
    p_net_http_http2Framer->r.tab = go_itab__ptr_bytes_Buffer_comma_io_Reader;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v8 = val_4;
      *v1 = val_4;
    }
    else
    {
      v8 = val_4;
    }

    v20 = p_net_http_http2Framer;
    p_net_http_http2Framer->r.data = v8;
    p_net_http_http2Framer->countError = (PTR_funcstring)&off_323218;
    p_net_http_http2Framer->logReads = net_http_http2logFrameReads;
    p_net_http_http2Framer->logWrites = net_http_http2logFrameWrites;
    p_net_http_http2Framer->debugReadLoggerf = (PTR_funcstring_comma___slice_interface_)&off_323214;
    p_net_http_http2Framer->debugWriteLoggerf = (PTR_funcstring_comma___slice_interface_)&off_323214;
    v9 = (_slice_uint8 (**)(uint32))runtime_newobject((internal_abi_Type *)&stru_2D64B0);
    *v9 = net_http__ptr_http2Framer_logWrite_http2NewFramer_func2;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier3();
      v10 = (net_http_http2Framer_0 *)v20;
      *v1 = v20;
      v1[1] = v9;
      v1[2] = v20->getReadBuf;
    }
    else
    {
      v10 = (net_http_http2Framer_0 *)v20;
    }

    v9[1] = (_slice_uint8 (*)(uint32))v10;
    v10->getReadBuf = v9;
    v10->maxReadSize = 16777215;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v10;
      v4 = f;
      v1[1] = f->debugFramer;
    }
    else
    {
      v4 = f;
    }

    v4->debugFramer = v10;
    v10->logReads = 0;
    v4->debugFramer->AllowIllegalReads = 1;
  }

  cap = v4->wbuf.cap;
  bytes__ptr_Buffer_Write(v4->debugFramerBuf, v4->wbuf);
  p = net_http__ptr_http2Framer_ReadFrame(f->debugFramer);
  if ( p._r1.tab )
  {
    p__1_interface_ = (_1_interface_ *)runtime_newobject((internal_abi_Type *)&RTYPE__1_interface_);
    (*p__1_interface_)[0].type = &RTYPE__ptr_net_http_http2Framer;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v13 = f;
      *v1 = f;
    }
    else
    {
      v13 = f;
    }

    (*p__1_interface_)[0].data = v13;
    (*(void (__gostk **)(const char *, int, interface_ *, int, int))v13->debugWriteLoggerf)(
      "http2: Framer %p: failed to decode just-written frame",
      53,
      (interface_ *)p__1_interface_,
      1,
      1);
  }
  else
  {
    v14 = net_http_http2summarizeFrame(p._r0);
    p__2_interface_ = (_2_interface_ *)runtime_newobject((internal_abi_Type *)&RTYPE__2_interface_);
    (*p__2_interface_)[0].type = &RTYPE__ptr_net_http_http2Framer;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v16 = f;
      *v1 = f;
    }
    else
    {
      v16 = f;
    }

    v21 = (interface_ *)p__2_interface_;
    (*p__2_interface_)[0].data = v16;
    v17 = runtime_convTstring(v14);
    v18 = v21;
    v21[1].type = (void *)&RTYPE_string;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v17;
      v1[1] = v18[1].data;
    }

    v18[1].data = v17;
    (*(void (__gostk **)(const char *, int, interface_ *, int, int))f->debugWriteLoggerf)(
      "http2: Framer %p: wrote %v",
      26,
      v18,
      2,
      2);
  }
}
