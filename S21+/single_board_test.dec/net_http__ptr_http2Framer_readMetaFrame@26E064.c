// net/http.(*http2Framer).readMetaFrame
retval_26E064 __gostk net_http__ptr_http2Framer_readMetaFrame(
        net_http_http2Framer_0 *fr,
        net_http_http2HeadersFrame *hf)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  net_http_http2MetaHeadersFrame *p_net_http_http2MetaHeadersFrame; // r1
  net_http_http2HeadersFrame *v6; // r0
  uint32 MaxHeaderListSize; // r1
  error *p_error; // r0
  vendor_golang_org_x_net_http2_hpack_Decoder_0 *ReadMetaHeaders; // r4
  signed __int32 v10; // r6
  void (**v11)(vendor_golang_org_x_net_http2_hpack_HeaderField); // r0
  net_http_http2Framer_0 *v12; // r1
  error_0 *v13; // r2
  bool *v14; // r3
  uint32 *v15; // r5
  net_http_http2MetaHeadersFrame *v16; // r6
  RTYPE **v17; // r0
  net_http_http2HeadersFrame *v18; // r3
  net_http_http2MetaHeadersFrame *v19; // r2
  _DWORD *p_valid; // r3
  int v21; // r5
  _DWORD *off; // r8
  const char *v23; // r0
  error_0 *v24; // r3
  void *v25; // r6
  internal_abi_ITab *v26; // r6
  void *v27; // r2
  void *v28; // r2
  internal_abi_ITab *v29; // r0
  void *v30; // r2
  net_http_http2Framer_0 *v31; // r3
  _ptr_internal_abi_Type Type; // r5
  uintptr v33; // r3
  internal_abi_ITab *tab; // r4
  void *data; // r3
  uintptr v36; // r2
  uint32 *pc; // [sp+8h] [bp-90h]
  _DWORD *pcd; // [sp+8h] [bp-90h]
  _slice_uint8 pca; // [sp+8h] [bp-90h]
  retval_269A20 pcb; // [sp+8h] [bp-90h]
  error_0 pcc; // [sp+8h] [bp-90h]
  internal_abi_ITab *hc_tab; // [sp+24h] [bp-74h]
  internal_abi_ITab *v43; // [sp+28h] [bp-70h]
  net_http_http2MetaHeadersFrame *mh; // [sp+2Ch] [bp-6Ch]
  net_http_http2HeadersFrame *hc_data_0; // [sp+30h] [bp-68h]
  void *v46; // [sp+34h] [bp-64h]
  _ptr_internal_abi_Type v47; // [sp+3Ch] [bp-5Ch] BYREF
  void *v48; // [sp+40h] [bp-58h]
  internal_abi_ITab *v49; // [sp+44h] [bp-54h] BYREF
  void *v50; // [sp+48h] [bp-50h]
  internal_abi_ITab *v51; // [sp+4Ch] [bp-4Ch] BYREF
  void *v52; // [sp+50h] [bp-48h]
  _DWORD v53[3]; // [sp+54h] [bp-44h] BYREF
  net_http_http2StreamError v; // [sp+60h] [bp-38h] BYREF
  _slice_uint8 (*appendOutput)(_slice_uint8); // [sp+70h] [bp-28h] BYREF
  const char *v56; // [sp+74h] [bp-24h]
  int v57; // [sp+78h] [bp-20h]
  internal_abi_ITab **v58; // [sp+7Ch] [bp-1Ch]
  int v59; // [sp+80h] [bp-18h]
  int v60; // [sp+84h] [bp-14h]
  bool *p_bool; // [sp+88h] [bp-10h]
  uint32 *v62; // [sp+8Ch] [bp-Ch]
  error_0 *v63; // [sp+90h] [bp-8h]
  void (**v64)(void); // [sp+94h] [bp-4h]
  retval_26E064 result; // [sp+A4h] [bp+Ch]

  v4 = *(_DWORD *)(v3 + 8);
  v64 = nullptr;
  if ( fr->AllowIllegalReads )
  {
    pcd = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    pcd[1] = 53;
    *pcd = "illegal use of AllowIllegalReads with ReadMetaHeaders";
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = pcd;
  }
  else
  {
    p_net_http_http2MetaHeadersFrame = (net_http_http2MetaHeadersFrame *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2MetaHeadersFrame);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v6 = hf;
      *v2 = hf;
    }
    else
    {
      v6 = hf;
    }

    mh = p_net_http_http2MetaHeadersFrame;
    p_net_http_http2MetaHeadersFrame->http2HeadersFrame = v6;
    pc = (uint32 *)runtime_newobject((internal_abi_Type *)&RTYPE_uint32);
    MaxHeaderListSize = fr->MaxHeaderListSize;
    if ( !MaxHeaderListSize )
    {
      MaxHeaderListSize = 16777216;
    }

    v62 = pc;
    *pc = MaxHeaderListSize;
    p_bool = (bool *)runtime_newobject((internal_abi_Type *)&RTYPE_bool);
    p_error = (error *)runtime_newobject((internal_abi_Type *)&RTYPE_error);
    p_error->tab = nullptr;
    p_error->data = nullptr;
    ReadMetaHeaders = fr->ReadMetaHeaders;
    ReadMetaHeaders->emitEnabled = 1;
    v10 = fr->MaxHeaderListSize;
    if ( !v10 )
    {
      v10 = 16777216;
    }

    v63 = (error_0 *)p_error;
    if ( v10 < 0 )
    {
      v10 = 0;
    }

    ReadMetaHeaders->maxStrLen = v10;
    v11 = (void (**)(vendor_golang_org_x_net_http2_hpack_HeaderField))runtime_newobject((internal_abi_Type *)&stru_2EFC00);
    *v11 = net_http__ptr_http2Framer_readMetaFrame_func1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier6();
      v12 = fr;
      *v2 = fr;
      v13 = v63;
      v2[1] = v63;
      v14 = p_bool;
      v2[2] = p_bool;
      v2[3] = ReadMetaHeaders;
      v15 = v62;
      v2[4] = v62;
      v16 = mh;
      v2[5] = mh;
    }
    else
    {
      v12 = fr;
      v13 = v63;
      v14 = p_bool;
      v15 = v62;
      v16 = mh;
    }

    v11[1] = (void (*)(vendor_golang_org_x_net_http2_hpack_HeaderField))v12;
    v11[2] = (void (*)(vendor_golang_org_x_net_http2_hpack_HeaderField))v13;
    v11[3] = (void (*)(vendor_golang_org_x_net_http2_hpack_HeaderField))v14;
    v11[4] = (void (*)(vendor_golang_org_x_net_http2_hpack_HeaderField))ReadMetaHeaders;
    v11[5] = (void (*)(vendor_golang_org_x_net_http2_hpack_HeaderField))v15;
    v11[6] = (void (*)(vendor_golang_org_x_net_http2_hpack_HeaderField))v16;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v11;
      v2[1] = ReadMetaHeaders->emit;
    }

    ReadMetaHeaders->emit = v11;
    v53[0] = net_http__ptr_http2Framer_readMetaFrame_deferwrap1;
    v53[1] = ReadMetaHeaders;
    v53[2] = &off_32321C;
    v64 = (void (**)(void))v53;
    v17 = go_itab__ptr_net_http_http2HeadersFrame_comma_net_http_http2headersOrContinuation;
    v18 = hf;
    while ( 1 )
    {
      hc_data_0 = v18;
      hc_tab = (internal_abi_ITab *)v17;
      pca = ((_slice_uint8 (__gostk *)(net_http_http2HeadersFrame *))v17[3])(v18);
      if ( pca.len >> 31 != -1 && pca.len < 0 || pca.len >= 0 && pca.len > 2 * *v62 )
      {
        break;
      }

      if ( v63->tab )
      {
        if ( net_http_http2VerboseLogs )
        {
          v51 = nullptr;
          v52 = nullptr;
          tab = v63->tab;
          if ( v63->tab )
          {
            tab = (internal_abi_ITab *)tab->Type;
          }

          data = v63->data;
          v51 = tab;
          v52 = data;
          ((void (__fastcall *)(_DWORD, _slice_uint8 (**)(_slice_uint8)))loc_8ECB8)(0, &appendOutput);
          appendOutput = net_http__ptr_http2Framer_readMetaFrame_Printf_func4;
          v57 = 25;
          v56 = "http2: invalid header: %v";
          v59 = 1;
          v60 = 1;
          v58 = &v51;
          log__ptr_Logger_output(log_std, v36, 2, &appendOutput);
        }

        result._r0.tab = (internal_abi_ITab *)go_itab__ptr_net_http_http2MetaHeadersFrame_comma_net_http_http2Frame;
        result._r0.data = mh;
        result._r1.tab = (internal_abi_ITab *)"`]-";
        result._r1.data = &_f64_0000000000000001;
        (*v64)();
        return result;
      }

      if ( vendor_golang_org_x_net_http2_hpack__ptr_Decoder_Write(ReadMetaHeaders, pca).err.tab )
      {
        result._r0.tab = (internal_abi_ITab *)go_itab__ptr_net_http_http2MetaHeadersFrame_comma_net_http_http2Frame;
        result._r0.data = mh;
        result._r1.tab = (internal_abi_ITab *)"`]-";
        result._r1.data = "\t";
        (*v64)();
        return result;
      }

      if ( ((bool (__gostk *)(net_http_http2HeadersFrame *))hc_tab[1].Inter)(hc_data_0) )
      {
        v19 = mh;
        p_valid = &mh->http2HeadersFrame->http2FrameHeader.valid;
        p_valid[6] = 0;
        p_valid[7] = 0;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v21 = p_valid[5];
          runtime_gcWriteBarrier1();
          *v2 = v21;
        }

        p_valid[5] = 0;
        v19->http2HeadersFrame->http2FrameHeader.valid = 0;
        off = (_DWORD *)ReadMetaHeaders->saveBuf.off;
        if ( (int)off - ReadMetaHeaders->saveBuf.buf.len >= 0 )
        {
          ReadMetaHeaders->firstField = 1;
          v23 = nullptr;
        }
        else
        {
          ReadMetaHeaders->saveBuf.buf.len = 0;
          ReadMetaHeaders->saveBuf.off = 0;
          ReadMetaHeaders->saveBuf.lastRead = 0;
          v23 = "`]-";
        }

        if ( v23 )
        {
          result._r0.tab = (internal_abi_ITab *)go_itab__ptr_net_http_http2MetaHeadersFrame_comma_net_http_http2Frame;
          result._r0.data = v19;
          result._r1.tab = (internal_abi_ITab *)"`]-";
          result._r1.data = "\t";
          (*v64)();
        }
        else
        {
          v24 = v63;
          if ( v63->tab )
          {
            v25 = v63->data;
            fr->errDetail.tab = v63->tab;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *off = v25;
              off[1] = fr->errDetail.data;
            }

            fr->errDetail.data = v25;
            if ( net_http_http2VerboseLogs )
            {
              v49 = nullptr;
              v50 = nullptr;
              v26 = v24->tab;
              if ( v24->tab )
              {
                v26 = (internal_abi_ITab *)v26->Type;
              }

              v27 = v24->data;
              v49 = v26;
              v50 = v27;
              ((void (__fastcall *)(_DWORD, _slice_uint8 (**)(_slice_uint8)))loc_8ECB8)(0, &appendOutput);
              appendOutput = net_http__ptr_http2Framer_readMetaFrame_Printf_func5;
              v57 = 25;
              v56 = "http2: invalid header: %v";
              v59 = 1;
              v60 = 1;
              v58 = &v49;
              log__ptr_Logger_output(log_std, 0, 2, &appendOutput);
              v19 = mh;
              v24 = v63;
            }

            memset(&v, 0, sizeof(v));
            v.StreamID = v19->http2HeadersFrame->http2FrameHeader.StreamID;
            v.Code = 1;
            v28 = v24->data;
            v.Cause.tab = v24->tab;
            v.Cause.data = v28;
            result._r0.tab = nullptr;
            result._r0.data = nullptr;
            result._r1.tab = (internal_abi_ITab *)"`]-";
            result._r1.data = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &v);
            (*v64)();
          }
          else
          {
            pcc = net_http__ptr_http2MetaHeadersFrame_checkPseudos(v19);
            v29 = pcc.tab;
            if ( pcc.tab )
            {
              v30 = pcc.data;
              v31 = fr;
              fr->errDetail.tab = pcc.tab;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *off = v30;
                off[1] = v31->errDetail.data;
              }

              v31->errDetail.data = v30;
              if ( net_http_http2VerboseLogs )
              {
                v43 = v29;
                v47 = nullptr;
                v48 = nullptr;
                if ( v29 )
                {
                  Type = v29->Type;
                }
                else
                {
                  Type = nullptr;
                }

                v46 = v30;
                v47 = Type;
                v48 = v30;
                ((void (__fastcall *)(_DWORD, _slice_uint8 (**)(_slice_uint8)))loc_8ECB8)(0, &appendOutput);
                appendOutput = net_http__ptr_http2Framer_readMetaFrame_Printf_func6;
                v57 = 33;
                v56 = "http2: invalid pseudo headers: %v";
                v59 = 1;
                v60 = 1;
                v58 = (internal_abi_ITab **)&v47;
                log__ptr_Logger_output(log_std, v33, 2, &appendOutput);
                v29 = v43;
                v30 = v46;
              }

              v.StreamID = mh->http2HeadersFrame->http2FrameHeader.StreamID;
              v.Code = 1;
              v.Cause.tab = v29;
              v.Cause.data = v30;
              result._r0.tab = nullptr;
              result._r0.data = nullptr;
              result._r1.tab = (internal_abi_ITab *)"`]-";
              result._r1.data = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &v);
              (*v64)();
            }
            else
            {
              result._r0.tab = (internal_abi_ITab *)go_itab__ptr_net_http_http2MetaHeadersFrame_comma_net_http_http2Frame;
              result._r0.data = mh;
              result._r1.tab = nullptr;
              result._r1.data = nullptr;
              (*v64)();
            }
          }
        }

        return result;
      }

      pcb = net_http__ptr_http2Framer_ReadFrame(fr);
      if ( pcb._r1.tab )
      {
        result._r0.tab = nullptr;
        result._r0.data = nullptr;
        result._r1 = pcb._r1;
        (*v64)();
        return result;
      }

      if ( (internal_abi_Type **)pcb._r0.tab != go_itab__ptr_net_http_http2ContinuationFrame_comma_net_http_http2Frame )
      {
        runtime_panicdottypeI(
          pcb._r0.tab,
          &RTYPE__ptr_net_http_http2ContinuationFrame,
          (internal_abi_Type *)&RTYPE_net_http_http2Frame);
      }

      v18 = (net_http_http2HeadersFrame *)pcb._r0.data;
      v17 = go_itab__ptr_net_http_http2ContinuationFrame_comma_net_http_http2headersOrContinuation;
    }

    if ( net_http_http2VerboseLogs )
    {
      ((void (__fastcall *)(_DWORD, _slice_uint8 (**)(_slice_uint8)))loc_8ECB8)(0, &appendOutput);
      appendOutput = net_http__ptr_http2Framer_readMetaFrame_Printf_func3;
      v57 = 28;
      v56 = "http2: header list too large";
      log__ptr_Logger_output(log_std, 0, 2, &appendOutput);
    }

    result._r0.tab = (internal_abi_ITab *)go_itab__ptr_net_http_http2MetaHeadersFrame_comma_net_http_http2Frame;
    result._r0.data = mh;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = &_f64_0000000000000001;
    (*v64)();
  }

  return result;
}
