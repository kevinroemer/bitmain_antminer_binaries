// net/http.(*http2Framer).ReadFrame
retval_269A20 __gostk net_http__ptr_http2Framer_ReadFrame(net_http_http2Framer_0 *fr)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  net_http_http2Framer_0 *v4; // r1
  void *data; // r2
  int v6; // r2
  internal_abi_ITab *tab; // r3
  int v8; // r0
  void *v9; // r3
  void *v10; // r5
  int (__gostk **v11)(net_http_http2frameCache *, net_http_http2FrameHeader, funcstring, uint8 *, signed __int32, signed __int32); // r0
  int (__gostk *v12)(net_http_http2frameCache *, net_http_http2FrameHeader, funcstring, uint8 *, signed __int32, signed __int32); // r3
  funcstring countError; // r6
  void (*v14)(void); // r3
  errors_errorString *p_errors_errorString; // r0
  uint8 *str; // r1
  net_http_http2Framer_0 *v17; // r2
  net_http_http2Framer_0 *v18; // r0
  string v19; // kr08_8
  _2_interface_ *p__2_interface_; // r0
  net_http_http2Framer_0 *v21; // r1
  void *v22; // r0
  interface_ *v23; // r2
  _slice_uint8 buf; // [sp+4h] [bp-78h]
  __int64 buf_8; // [sp+Ch] [bp-70h]
  _slice_uint8 buf_8a; // [sp+Ch] [bp-70h]
  error_0 r; // [sp+10h] [bp-6Ch]
  _BYTE v28[12]; // [sp+20h] [bp-5Ch]
  error_0 v29; // [sp+2Ch] [bp-50h]
  char key; // [sp+37h] [bp-45h] BYREF
  __int64 min; // [sp+38h] [bp-44h]
  char v32; // [sp+40h] [bp-3Ch] BYREF
  char v33; // [sp+41h] [bp-3Bh]
  uint32 v34; // [sp+44h] [bp-38h]
  internal_abi_ITab *f_tab; // [sp+4Ch] [bp-30h]
  error_0 err; // [sp+50h] [bp-2Ch]
  __int32 len; // [sp+58h] [bp-24h]
  _BYTE v38[12]; // [sp+5Ch] [bp-20h] BYREF
  int (__gostk **v39)(net_http_http2frameCache *, net_http_http2FrameHeader, funcstring, uint8 *, signed __int32, signed __int32); // [sp+68h] [bp-14h]
  uint8 *payload_array; // [sp+6Ch] [bp-10h]
  net_http_http2HeadersFrame *hf; // [sp+70h] [bp-Ch]
  interface_ *v42; // [sp+74h] [bp-8h]
  string val; // [sp+78h] [bp-4h]
  retval_269A20 result; // [sp+84h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = fr;
  fr->errDetail.tab = nullptr;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    data = fr->errDetail.data;
    runtime_gcWriteBarrier1();
    *v1 = v6;
  }

  v4->errDetail.data = nullptr;
  tab = v4->lastFrame.tab;
  if ( tab )
  {
    ((void (__gostk *)(void *))tab[1].Inter)(v4->lastFrame.data);
    v4 = fr;
  }

  buf.array = v4->headerBuf;
  *(_QWORD *)&buf.len = 38654705673LL;
  *(_QWORD *)&v28[4] = (unsigned __int64)net_http_http2readFrameHeader(buf, v4->r)._r1;
  err.tab = *(internal_abi_ITab **)&v28[4];
  v8 = ((int (*)(void))loc_8F0BC)();
  ((void (__fastcall *)(int, _BYTE *, char *))loc_8F0BC)(v8, v38, &v32);
  if ( err.tab )
  {
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1.tab = err.tab;
    result._r1.data = v9;
  }

  else if ( fr->maxReadSize < v34 )
  {
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1 = net_http_http2ErrFrameTooLarge;
  }
  else
  {
    payload_array = (uint8 *)(*(int (__gostk **)(uint32))fr->getReadBuf)(v34);
    min = buf_8;
    v10 = fr->r.data;
    buf_8a.array = payload_array;
    *(_QWORD *)&buf_8a.len = min;
    *(_QWORD *)v28 = (unsigned __int64)io_ReadAtLeast(fr->r, buf_8a, min).err;
    if ( *(_DWORD *)v28 )
    {
      result._r0.tab = nullptr;
      result._r0.data = nullptr;
      result._r1 = *(error_0 *)v28;
    }
    else
    {
      key = v33;
      v11 = *(int (__gostk ***)(net_http_http2frameCache *, net_http_http2FrameHeader, funcstring, uint8 *, signed __int32, signed __int32))runtime_mapaccess1((internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_net_http_http2frameParser, (runtime_hmap *)net_http_http2frameParsers, &key);
      if ( !v11 )
      {
        v11 = off_323260;
      }

      v39 = v11;
      v12 = *v11;
      countError = fr->countError;
      ((void (__gostk *)(net_http_http2frameCache *))loc_8F0BC)(fr->frameCache);
      v14();
      if ( v29.tab )
      {
        if ( (char *)v29.tab == "`]-" )
        {
          len = *((_DWORD *)v29.data + 2);
          val.str = *((uint8 **)v29.data + 1);
          err.data = *(void **)v29.data;
          p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          p_errors_errorString->s.len = len;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier3();
            str = val.str;
            *v1 = val.str;
            v1[1] = p_errors_errorString;
            v17 = fr;
            v1[2] = fr->errDetail.data;
          }
          else
          {
            str = val.str;
            v17 = fr;
          }

          p_errors_errorString->s.str = str;
          v17->errDetail.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          v17->errDetail.data = p_errors_errorString;
          result._r0.tab = nullptr;
          result._r0.data = nullptr;
          result._r1.tab = (internal_abi_ITab *)"`]-";
          result._r0.data = runtime_convT32((uint32)err.data);
        }
        else
        {
          result._r0.tab = nullptr;
          result._r0.data = nullptr;
          result._r1 = v29;
        }
      }
      else
      {
        f_tab = *(internal_abi_ITab **)&v28[4];
        hf = *(net_http_http2HeadersFrame **)&v28[8];
        r = net_http__ptr_http2Framer_checkFrameOrder(fr, *(net_http_http2Frame_0 *)&v28[4]);
        if ( r.tab )
        {
          result._r0.tab = nullptr;
          result._r0.data = nullptr;
          result._r1 = r;
        }
        else
        {
          v18 = fr;
          if ( fr->logReads )
          {
            v19 = net_http_http2summarizeFrame((net_http_http2Frame_0)__PAIR64__((unsigned int)hf, (unsigned int)f_tab));
            len = v19.len;
            val.str = v19.str;
            p__2_interface_ = (_2_interface_ *)runtime_newobject((internal_abi_Type *)&RTYPE__2_interface_);
            (*p__2_interface_)[0].type = &RTYPE__ptr_net_http_http2Framer;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier1();
              v21 = fr;
              *v1 = fr;
            }
            else
            {
              v21 = fr;
            }

            v42 = (interface_ *)p__2_interface_;
            (*p__2_interface_)[0].data = v21;
            v22 = runtime_convTstring((string)__PAIR64__(len, (unsigned int)val.str));
            v23 = v42;
            v42[1].type = (void *)&RTYPE_string;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v1 = v22;
              v1[1] = v23[1].data;
            }

            v23[1].data = v22;
            (*(void (__gostk **)(const char *, int, interface_ *, int, int))fr->debugReadLoggerf)(
              "http2: Framer %p: read %v",
              25,
              v23,
              2,
              2);
            v18 = fr;
          }

          if ( v33 == 1 && v18->ReadMetaHeaders )
          {
            if ( f_tab != (internal_abi_ITab *)go_itab__ptr_net_http_http2HeadersFrame_comma_net_http_http2Frame )
            {
              runtime_panicdottypeI(
                f_tab,
                &RTYPE__ptr_net_http_http2HeadersFrame,
                (internal_abi_Type *)&RTYPE_net_http_http2Frame);
            }

            return net_http__ptr_http2Framer_readMetaFrame(v18, hf);
          }
          else
          {
            result._r0.tab = f_tab;
            result._r0.data = hf;
            result._r1.tab = nullptr;
            result._r1.data = nullptr;
          }
        }
      }
    }
  }

  return result;
}
