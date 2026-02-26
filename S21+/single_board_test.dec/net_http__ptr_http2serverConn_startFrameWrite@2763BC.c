// net/http.(*http2serverConn).startFrameWrite
// local variable allocation has failed, the output may be wrong!
void __gostk net_http__ptr_http2serverConn_startFrameWrite(
        net_http_http2serverConn_0 *sc,
        net_http_http2FrameWriteRequest_0 wr)
{
  net_http_http2serverConn_0 **v2; // r8
  int v3; // r10
  int v4; // r1
  net_http_http2serverConn_0 *v5; // r0
  char srv; // t1
  int state; // r1
  uint32 Hash; // r2
  net_http_http2writePushPromise_0 *data; // r1
  bufio_Writer_0 *bw; // r2
  int v11; // r2
  runtime_funcval *v12; // r0
  net_http_http2serverConn_0 *v13; // r1
  uintptr v14; // r2
  net_http_http2stream_0 *v15; // r3
  chan_error_0 v16; // r4
  uintptr v17; // r5
  runtime_funcval *v18; // r0
  net_http_http2serverConn_0 *v19; // r1
  uintptr v20; // r2
  net_http_http2stream_0 *v21; // r3
  chan_error_0 v22; // r4
  int v23; // r3
  int v24; // r2
  _slice_uint8 f[3]; // [sp+4h] [bp-6Ch] BYREF
  unsigned __int64 serveG; // [sp+30h] [bp-40h]
  internal_abi_ITab *tab; // [sp+38h] [bp-38h]
  net_http_http2writePushPromise_0 *wpp; // [sp+3Ch] [bp-34h]
  chan_error_0 done; // [sp+40h] [bp-30h]
  net_http_http2stream_0 *stream; // [sp+44h] [bp-2Ch]
  net_http_http2serverConn_0 *v31; // [sp+48h] [bp-28h]
  net_http_http2serverConn_0 *v32; // [sp+4Ch] [bp-24h]
  net_http_http2FrameWriteRequest_0 v33; // [sp+50h] [bp-20h] BYREF
  int v34; // [sp+60h] [bp-10h]
  int v35; // [sp+64h] [bp-Ch]
  const internal_abi_Type *v36; // [sp+68h] [bp-8h] BYREF
  signed __int32 cap; // [sp+6Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = sc;
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    *(_QWORD *)&f[0].array = net_http_http2curGoroutineID();
    if ( f[0].len != HIDWORD(serveG) || f[0].array != (uint8 *)serveG )
    {
      goto LABEL_x6908;
    }

    v5 = sc;
  }

  if ( v5->writingFrame )
  {
LABEL_x68F4:
    f[0].array = (uint8 *)&RTYPE_string;
    f[0].len = (signed __int32)&sInternalErrorC_0;
    runtime_gopanic(*(interface__0 *)&f[0].array);

LABEL_x6908:
    f[0].array = (uint8 *)&RTYPE_string;
    f[0].len = (signed __int32)&st;
    runtime_gopanic(*(interface__0 *)&f[0].array);
  }

  if ( !wr.stream )
  {
    goto LABEL_x64C0;
  }

  state = wr.stream->state;
  if ( state != 2 )
  {
    if ( state != 4 )
    {
      goto LABEL_x64C0;
    }

    v36 = &RTYPE_net_http_http2FrameWriteRequest;
    cap = (signed __int32)runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2FrameWriteRequest, &wr);
    f[0].array = (uint8 *)"internal error: attempt to send frame on a closed stream: %v";
    f[0].len = 60;
    f[0].cap = (signed __int32)&v36;
    *(_QWORD *)&f[1].array = 4294967297LL;
    *(string *)&f[1].cap = fmt_Sprintf(*(string *)&f[0].array, *(_slice_interface__0 *)&f[0].cap);
    f[0].cap = (signed __int32)runtime_convTstring(*(string *)&f[1].cap);
    f[0].array = (uint8 *)&RTYPE_string;
    f[0].len = f[0].cap;
    runtime_gopanic(*(interface__0 *)&f[0].array);

LABEL_x6870:
    v36 = nullptr;
    cap = 0;
    f[0].cap = (signed __int32)runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2FrameWriteRequest, &wr);
    v36 = &RTYPE_net_http_http2FrameWriteRequest;
    cap = f[0].cap;
    f[0].array = (uint8 *)"internal error: attempt to send frame on a half-closed-local stream: %v";
    f[0].len = 71;
    f[0].cap = (signed __int32)&v36;
    *(_QWORD *)&f[1].array = 4294967297LL;
    *(string *)&f[1].cap = fmt_Sprintf(*(string *)&f[0].array, *(_slice_interface__0 *)&f[0].cap);
    f[0].cap = (signed __int32)runtime_convTstring(*(string *)&f[1].cap);
    f[0].array = (uint8 *)&RTYPE_string;
    f[0].len = f[0].cap;
    runtime_gopanic(*(interface__0 *)&f[0].array);
    goto LABEL_x68F4;
  }

  if ( !wr.write.tab )
  {
    goto LABEL_x6870;
  }

  Hash = wr.write.tab->Hash;
  if ( Hash == 753286357 )
  {
    if ( (RTYPE **)wr.write.tab != go_itab_net_http_http2writeWindowUpdate_comma_net_http_http2writeFramer )
    {
      goto LABEL_x6870;
    }
  }

  else if ( Hash == 1921614089 )
  {
    if ( (RTYPE **)wr.write.tab != go_itab_net_http_http2StreamError_comma_net_http_http2writeFramer )
    {
      goto LABEL_x6870;
    }
  }

  else if ( Hash != -606639446
         || (RTYPE **)wr.write.tab != go_itab_net_http_http2handlerPanicRST_comma_net_http_http2writeFramer )
  {
    goto LABEL_x6870;
  }

LABEL_x64C0:
  if ( (RTYPE **)wr.write.tab == go_itab__ptr_net_http_http2writePushPromise_comma_net_http_http2writeFramer )
  {
    data = (net_http_http2writePushPromise_0 *)wr.write.data;
  }
  else
  {
    data = nullptr;
  }

  if ( (RTYPE **)wr.write.tab == go_itab__ptr_net_http_http2writePushPromise_comma_net_http_http2writeFramer )
  {
    wpp = data;
    (*data->allocatePromisedID)();
    wpp->promisedID = (uint32)f[0].array;
    if ( f[0].len )
    {
      sc->writingFrameAsync = 0;
      net_http__ptr_http2FrameWriteRequest_replyToWriter(&wr, *(error_0 *)&f[0].len);
      return;
    }

    v5 = sc;
  }

  v5->writingFrame = 1;
  v5->needsFrameFlush = 1;
  bw = v5->bw->bw;
  if ( bw )
  {
    v11 = bw->buf.len - bw->n;
  }
  else
  {
    v11 = 4096;
  }

  if ( ((unsigned __int8 (__gostk *)(void *, int))wr.write.tab->Fun[0])(wr.write.data, v11) )
  {
    sc->writingFrameAsync = 0;
    f[0].cap = (signed __int32)sc;
    f[0].len = ((int (__gostk *)(void *))wr.write.tab[1].Inter)(wr.write.data);
    ((void (__fastcall *)(_DWORD, net_http_http2FrameWriteRequest_0 *))loc_8ECB8)(0, &v33);
    v33 = wr;
    v34 = v23;
    v35 = v24;
    ((void (*)(void))loc_8F0A4)();
    net_http__ptr_http2serverConn_wroteFrame(sc, *(net_http_http2frameWriteResult_0 *)&f[0].len);
  }

  else if ( (RTYPE **)wr.write.tab == go_itab__ptr_net_http_http2writeData_comma_net_http_http2writeFramer )
  {
    v32 = (net_http_http2serverConn_0 *)wr.write.data;
    f[1] = *(_slice_uint8 *)((char *)wr.write.data + 4);
    memset(&f[2], 0, sizeof(_slice_uint8));
    net_http__ptr_http2Framer_startWriteDataPadded(
      sc->framer,
      *(_DWORD *)wr.write.data,
      *((_BYTE *)wr.write.data + 16),
      f[1],
      f[2]);
    sc->writingFrameAsync = 1;
    v31 = (net_http_http2serverConn_0 *)wr.write.data;
    tab = wr.write.tab;
    stream = wr.stream;
    done = wr.done;
    v12 = (runtime_funcval *)runtime_newobject((internal_abi_Type *)&stru_2E1CB8);
    v12->fn = (uintptr)net_http__ptr_http2serverConn_startFrameWrite_gowrap1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier5();
      v13 = sc;
      *v2 = sc;
      v14 = (uintptr)v31;
      v2[1] = v31;
      v15 = stream;
      v2[2] = (net_http_http2serverConn_0 *)stream;
      v16 = done;
      v2[3] = (net_http_http2serverConn_0 *)done;
      v17 = (uintptr)v32;
      v2[4] = v32;
    }
    else
    {
      v13 = sc;
      v14 = (uintptr)v31;
      v15 = stream;
      v16 = done;
      v17 = (uintptr)v32;
    }

    v12[1].fn = (uintptr)v13;
    v12[2].fn = (uintptr)tab;
    v12[3].fn = v14;
    v12[4].fn = (uintptr)v15;
    v12[5].fn = (uintptr)v16;
    v12[6].fn = v17;
    runtime_newproc(v12);
  }
  else
  {
    sc->writingFrameAsync = 1;
    v32 = (net_http_http2serverConn_0 *)wr.write.data;
    tab = wr.write.tab;
    stream = wr.stream;
    done = wr.done;
    v18 = (runtime_funcval *)runtime_newobject((internal_abi_Type *)&stru_2DC810);
    v18->fn = (uintptr)net_http__ptr_http2serverConn_startFrameWrite_gowrap2;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      v19 = sc;
      *v2 = sc;
      v20 = (uintptr)v32;
      v2[1] = v32;
      v21 = stream;
      v2[2] = (net_http_http2serverConn_0 *)stream;
      v22 = done;
      v2[3] = (net_http_http2serverConn_0 *)done;
    }
    else
    {
      v19 = sc;
      v20 = (uintptr)v32;
      v21 = stream;
      v22 = done;
    }

    v18[1].fn = (uintptr)v19;
    v18[2].fn = (uintptr)tab;
    v18[3].fn = v20;
    v18[4].fn = (uintptr)v21;
    v18[5].fn = (uintptr)v22;
    runtime_newproc(v18);
  }
}
