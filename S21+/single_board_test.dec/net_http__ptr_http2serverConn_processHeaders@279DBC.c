// net/http.(*http2serverConn).processHeaders
error_0 __gostk net_http__ptr_http2serverConn_processHeaders(
        net_http_http2serverConn_0 *sc,
        net_http_http2MetaHeadersFrame *f)
{
  void *Exclusive; // r8
  int v3; // r10
  int v4; // r1
  net_http_http2serverConn_0 *v5; // r0
  char srv; // t1
  uint32 StreamID; // r2
  net_http_http2responseWriterState_0 *rws; // r0
  net_http_Request_0 *v9; // r0
  net_http_http2serverConn_0 *v10; // r0
  uint32 v11; // r2
  internal_abi_ITab *tab; // r1
  net_http_Request_0 *v13; // r0
  int v14; // r3
  net_http_http2MetaHeadersFrame *v15; // r0
  _ptr_net_http_http2HeadersFrame http2HeadersFrame; // r1
  net_http_http2Flags Flags; // r2
  net_http_http2stream_0 *r1; // r3
  internal_abi_ITab *v19; // r1
  void *data; // r2
  net_http_Request_0 *v21; // r0
  int (__gostk *v22)(_DWORD, _DWORD, uint32, net_http_http2responseWriter_0 *); // r2
  uint32 StreamDep; // r7
  uint8 Weight; // r6
  net_http_http2responseWriter_0 *r0; // r1
  net_http_http2stream_0 *v26; // r0
  char v27; // t1
  net_http_Request_0 *v28; // r2
  net_http_Header_0 Trailer; // r4
  hash<string_comma__slice_string> *v30; // r1
  net_http_http2pipe_0 *v31; // r4
  int ContentLength_high; // r3
  int Inter_low; // r11
  int v34; // r0
  void *v35; // r2
  funcnet_http_ResponseWriter_comma__ptr_net_http_Request v36; // r0
  void (*v37)(net_http_ResponseWriter_0, net_http_Request_0 *); // r2
  net_http_http2serverConn_0 *v38; // r2
  _ptr_internal_abi_InterfaceType Inter; // r3
  int v40; // r0
  void (__fastcall *v41)(int); // r3
  int v42; // r2
  net_http_http2stream_0 *v43; // r0
  internal_abi_ITab *v44; // r1
  net_http_http2stream_0 *v45; // r2
  _BYTE v46[12]; // [sp+4h] [bp-60h] BYREF
  retval_27B4C8 v47; // [sp+10h] [bp-54h]
  uint32 id; // [sp+24h] [bp-40h]
  unsigned __int64 serveG; // [sp+28h] [bp-3Ch]
  void (*v50)(net_http_ResponseWriter_0, net_http_Request_0 *); // [sp+30h] [bp-34h]
  internal_abi_ITab *v51; // [sp+34h] [bp-30h]
  net_http_http2stream_0 *st; // [sp+38h] [bp-2Ch]
  net_http_http2responseWriter_0 *rw; // [sp+3Ch] [bp-28h]
  net_http_Request_0 *req; // [sp+40h] [bp-24h]
  void (**v55)(net_http_ResponseWriter_0, net_http_Request_0 *); // [sp+44h] [bp-20h]
  void (*v56)(net_http_ResponseWriter_0, net_http_Request_0 *); // [sp+48h] [bp-1Ch]
  net_http_http2StreamError v; // [sp+4Ch] [bp-18h] BYREF
  funcnet_http_ResponseWriter_comma__ptr_net_http_Request handler; // [sp+5Ch] [bp-8h]
  void *v59; // [sp+60h] [bp-4h]
  error_0 result; // [sp+70h] [bp+Ch]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = sc;
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    *(_QWORD *)v46 = net_http_http2curGoroutineID();
    if ( *(_DWORD *)&v46[4] != HIDWORD(serveG) || *(_DWORD *)v46 != (_DWORD)serveG )
    {
      *(_DWORD *)v46 = &RTYPE_string;
      *(_DWORD *)&v46[4] = &::st;
      runtime_gopanic(*(interface__0 *)v46);
    }

    v5 = sc;
  }

  StreamID = f->http2HeadersFrame->http2FrameHeader.StreamID;
  if ( (StreamID & 1) != 0 )
  {
    id = f->http2HeadersFrame->http2FrameHeader.StreamID;
    v47._r0 = (net_http_http2responseWriter_0 *)runtime_mapaccess1_fast32(
                                                  (internal_abi_MapType *)&RTYPE_map_uint32__ptr_net_http_http2stream,
                                                  (runtime_hmap *)v5->streams,
                                                  StreamID);
    rws = v47._r0->rws;
    if ( v47._r0->rws )
    {
      if ( LOBYTE(rws->closeNotifierMu.sema) )
      {
        return 0;
      }

      else if ( rws->closeNotifierMu.state == 3 )
      {
        v.StreamID = id;
        v.Code = 5;
        v.Cause.tab = nullptr;
        v.Cause.data = nullptr;
        v9 = (net_http_Request_0 *)runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &v);
        *(_DWORD *)&v46[4] = "headers_half_closed";
        *(_DWORD *)&v46[8] = 19;
        v47._r0 = (net_http_http2responseWriter_0 *)"`]-";
        v47._r1 = v9;
        return net_http__ptr_http2serverConn_countError(sc, *(string *)&v46[4], *(error_0 *)&v47._r0);
      }
      else
      {
        return net_http__ptr_http2stream_processTrailerHeaders((net_http_http2stream_0 *)v47._r0->rws, f);
      }
    }
    else
    {
      v10 = sc;
      v11 = id;
      if ( sc->maxClientStreamID >= id )
      {
        *(_DWORD *)&v46[4] = "stream_went_down";
        *(_DWORD *)&v46[8] = 16;
        v47._r0 = (net_http_http2responseWriter_0 *)"`]-";
        v47._r1 = (net_http_Request_0 *)&_f64_0000000000000001;
        return net_http__ptr_http2serverConn_countError(sc, *(string *)&v46[4], *(error_0 *)&v47._r0);
      }
      else
      {
        sc->maxClientStreamID = id;
        tab = sc->idleTimer.tab;
        if ( tab )
        {
          *(_DWORD *)&v46[4] = ((int (__gostk *)(void *))tab[1].Type)(sc->idleTimer.data);
          v10 = sc;
          v11 = id;
        }

        if ( v10->advMaxStreams >= v10->curClientStreams + 1 )
        {
          if ( (f->http2HeadersFrame->http2FrameHeader.Flags & 1) != 0 )
          {
            v14 = 3;
          }
          else
          {
            v14 = 1;
          }

          v47._r1 = (net_http_Request_0 *)net_http__ptr_http2serverConn_newStream(v10, v11, 0, v14);
          v15 = f;
          http2HeadersFrame = f->http2HeadersFrame;
          Flags = f->http2HeadersFrame->http2FrameHeader.Flags;
          r1 = (net_http_http2stream_0 *)v47._r1;
          st = (net_http_http2stream_0 *)v47._r1;
          if ( (Flags & 0x20) != 0 )
          {
            if ( http2HeadersFrame->Priority.StreamDep == http2HeadersFrame->http2FrameHeader.StreamID )
            {
              v.StreamID = http2HeadersFrame->http2FrameHeader.StreamID;
              v.Code = 1;
              v.Cause.tab = nullptr;
              v.Cause.data = nullptr;
              v21 = (net_http_Request_0 *)runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &v);
              *(_DWORD *)&v46[4] = "priority";
              *(_DWORD *)&v46[8] = 8;
              v47._r0 = (net_http_http2responseWriter_0 *)"`]-";
              v47._r1 = v21;
              v47._r2 = net_http__ptr_http2serverConn_countError(sc, *(string *)&v46[4], *(error_0 *)&v47._r0);
              r1 = st;
              data = v47._r2.data;
              v19 = v47._r2.tab;
              v15 = f;
            }
            else
            {
              v19 = nullptr;
              data = nullptr;
            }

            if ( v19 )
            {
              result.tab = v19;
              result.data = data;
              return result;
            }

            v22 = (int (__gostk *)(_DWORD, _DWORD, uint32, net_http_http2responseWriter_0 *))sc->writeSched.tab->Fun[0];
            StreamDep = v15->http2HeadersFrame->Priority.StreamDep;
            Exclusive = (void *)v15->http2HeadersFrame->Priority.Exclusive;
            Weight = v15->http2HeadersFrame->Priority.Weight;
            *(_DWORD *)v46 = sc->writeSched.data;
            *(_DWORD *)&v46[4] = r1->id;
            LOBYTE(v47._r0) = (_BYTE)Exclusive;
            BYTE1(v47._r0) = Weight;
            v47._r1 = (net_http_Request_0 *)v22(*(_DWORD *)v46, *(_DWORD *)&v46[4], StreamDep, v47._r0);
            v15 = f;
            r1 = st;
          }

          v47 = net_http__ptr_http2serverConn_newWriterAndRequest(sc, r1, v15);
          r0 = v47._r0;
          if ( v47._r2.tab )
          {
            return v47._r2;
          }
          else
          {
            v26 = st;
            v27 = (char)st->sc;
            v28 = v47._r1;
            Trailer = v47._r1->Trailer;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *(_DWORD *)Exclusive = Trailer;
              *((_DWORD *)Exclusive + 1) = v26->reqTrailer;
            }

            rw = r0;
            req = v28;
            v26->reqTrailer = Trailer;
            if ( Trailer )
            {
              *(_DWORD *)v46 = runtime_makemap_small();
              v30 = *(hash<string_comma__slice_string> **)v46;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *(_DWORD *)Exclusive = v30;
                v26 = st;
                *((_DWORD *)Exclusive + 1) = st->trailer;
              }
              else
              {
                v26 = st;
              }

              v26->trailer = v30;
              v28 = req;
            }

            if ( (internal_abi_Type **)v28->Body.tab != go_itab__ptr_net_http_http2requestBody_comma_io_ReadCloser )
            {
              runtime_panicdottypeI(
                v28->Body.tab,
                &RTYPE__ptr_net_http_http2requestBody,
                (internal_abi_Type *)&RTYPE_io_ReadCloser);
            }

            v31 = *((net_http_http2pipe_0 **)v28->Body.data + 6);
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *(_DWORD *)Exclusive = v31;
              *((_DWORD *)Exclusive + 1) = v26->body;
            }

            v26->body = v31;
            ContentLength_high = HIDWORD(v28->ContentLength);
            LODWORD(v26->declBodyBytes) = v28->ContentLength;
            HIDWORD(v26->declBodyBytes) = ContentLength_high;
            v51 = sc->handler.tab;
            Inter_low = SLOBYTE(v51->Inter);
            v59 = sc->handler.data;
            *(_DWORD *)&v46[4] = runtime_newobject((internal_abi_Type *)&stru_2D6198);
            v34 = *(_DWORD *)&v46[4];
            **(_DWORD **)&v46[4] = net_http_Handler_ServeHTTP_fm;
            *(_DWORD *)(v34 + 4) = v51;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier1();
              v35 = v59;
              *(_DWORD *)Exclusive = v59;
            }
            else
            {
              v35 = v59;
            }

            *(_DWORD *)(v34 + 8) = v35;
            if ( f->Truncated )
            {
              v36 = (funcnet_http_ResponseWriter_comma__ptr_net_http_Request)&::handler;
            }
            else
            {
              handler = (funcnet_http_ResponseWriter_comma__ptr_net_http_Request)v34;
              *(error_0 *)&v46[4] = net_http_http2checkValidHTTP2RequestHeaders(req->Header);
              if ( *(_DWORD *)&v46[4] )
              {
                v56 = *(void (**)(net_http_ResponseWriter_0, net_http_Request_0 *))&v46[8];
                v50 = *(void (**)(net_http_ResponseWriter_0, net_http_Request_0 *))&v46[4];
                *(_DWORD *)&v46[4] = runtime_newobject((internal_abi_Type *)&stru_2D6588);
                v36 = *(funcnet_http_ResponseWriter_comma__ptr_net_http_Request *)&v46[4];
                **(_DWORD **)&v46[4] = net_http__ptr_http2serverConn_processHeaders_http2new400Handler_func1;
                v36[1] = v50;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier1();
                  v37 = v56;
                  *(_DWORD *)Exclusive = v56;
                }
                else
                {
                  v37 = v56;
                }

                v36[2] = v37;
              }
              else
              {
                v36 = handler;
              }
            }

            v38 = sc;
            if ( SHIDWORD(sc->hs->ReadTimeout) > 0
              || HIDWORD(sc->hs->ReadTimeout) == 0 && LODWORD(sc->hs->ReadTimeout) != 0 )
            {
              v55 = v36;
              Inter = sc->conn.tab[2].Inter;
              *(_DWORD *)v46 = sc->conn.data;
              v40 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, &v46[4]);
              v41(v40);
              *(_DWORD *)&v46[4] = runtime_newobject((internal_abi_Type *)&stru_2D6390);
              v42 = *(_DWORD *)&v46[4];
              **(_DWORD **)&v46[4] = net_http__ptr_http2stream_onReadTimeout_fm;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier1();
                v43 = st;
                *(_DWORD *)Exclusive = st;
              }
              else
              {
                v43 = st;
              }

              *(_DWORD *)(v42 + 4) = v43;
              *(interface__C__chan_left_chan_time_Time_Resettime_Duration_bool_Stop_bool__0 *)&v47._r1 = net_http__ptr_http2Server_afterFunc(sc->srv, sc->hs->ReadTimeout, (func)v42);
              v44 = v47._r2.tab;
              v45 = st;
              st->readDeadline.tab = (internal_abi_ITab *)v47._r1;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *(_DWORD *)Exclusive = v44;
                *((_DWORD *)Exclusive + 1) = v45->readDeadline.data;
              }

              v45->readDeadline.data = v44;
              v36 = v55;
              v38 = sc;
            }

            return net_http__ptr_http2serverConn_scheduleHandler(v38, id, rw, req, v36);
          }
        }
        else
        {
          if ( v10->unackedSettings )
          {
            v.StreamID = v11;
            v.Code = 7;
            v.Cause.tab = nullptr;
            v.Cause.data = nullptr;
            v13 = (net_http_Request_0 *)runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &v);
            *(_DWORD *)&v46[4] = "over_max_streams_race";
            *(_DWORD *)&v46[8] = 21;
          }
          else
          {
            v.StreamID = v11;
            v.Code = 1;
            v.Cause.tab = nullptr;
            v.Cause.data = nullptr;
            v13 = (net_http_Request_0 *)runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &v);
            *(_DWORD *)&v46[4] = "over_max_streams";
            *(_DWORD *)&v46[8] = 16;
          }

          v47._r0 = (net_http_http2responseWriter_0 *)"`]-";
          v47._r1 = v13;
          return net_http__ptr_http2serverConn_countError(sc, *(string *)&v46[4], *(error_0 *)&v47._r0);
        }
      }
    }
  }
  else
  {
    *(_DWORD *)&v46[4] = "headers_even";
    *(_DWORD *)&v46[8] = 12;
    v47._r0 = (net_http_http2responseWriter_0 *)"`]-";
    v47._r1 = (net_http_Request_0 *)&_f64_0000000000000001;
    return net_http__ptr_http2serverConn_countError(v5, *(string *)&v46[4], *(error_0 *)&v47._r0);
  }
}
