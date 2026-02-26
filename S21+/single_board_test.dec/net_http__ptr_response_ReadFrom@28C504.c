// net/http.(*response).ReadFrom
retval_28C504 __gostk net_http__ptr_response_ReadFrom(net_http_response_0 *w, io_Reader_0 src)
{
  void **v2; // r8
  int v3; // r10
  int v4; // r1
  internal_abi_Type *type; // r0
  internal_abi_Type *v6; // r1
  int v7; // r11
  net_http_response_0 *v8; // r2
  internal_abi_ITab *tab; // r4
  io_LimitedReader *p_io_LimitedReader; // r0
  void *v11; // r2
  int status; // r1
  int written; // r5
  int written_high; // r6
  io_Writer_0 p; // [sp+4h] [bp-5Ch]
  io_Writer_0 pa; // [sp+4h] [bp-5Ch]
  io_Writer_0 pb; // [sp+4h] [bp-5Ch]
  interface__0 pc; // [sp+4h] [bp-5Ch]
  interface__0 want; // [sp+8h] [bp-58h]
  void *srca; // [sp+Ch] [bp-54h]
  io_Reader_0 srcb; // [sp+Ch] [bp-54h]
  void *srcc; // [sp+Ch] [bp-54h]
  void *srcd; // [sp+Ch] [bp-54h]
  io_Reader_0 src_4; // [sp+10h] [bp-50h]
  _slice_uint8 buf; // [sp+14h] [bp-4Ch]
  _slice_uint8 bufa; // [sp+14h] [bp-4Ch]
  _slice_uint8 bufb; // [sp+14h] [bp-4Ch]
  error_0 buf_4; // [sp+18h] [bp-48h]
  retval_9AED0 v29; // [sp+20h] [bp-40h]
  retval_9AED0 v30; // [sp+20h] [bp-40h]
  void *data; // [sp+34h] [bp-2Ch]
  io_LimitedReader *v32; // [sp+38h] [bp-28h]
  _slice_uint8 v33; // [sp+40h] [bp-20h] BYREF
  int v34; // [sp+4Ch] [bp-14h]
  int v35; // [sp+50h] [bp-10h]
  net_http_writerOnly v; // [sp+54h] [bp-Ch] BYREF
  signed __int32 *p_len; // [sp+5Ch] [bp-4h]
  retval_28C504 result; // [sp+70h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  p_len = nullptr;
  result.n = 0;
  want = sync__ptr_Pool_Get(&net_http_copyBufPool);
  type = want._type;
  v6 = (internal_abi_Type *)&RTYPE__ptr__32768_uint8;
  if ( want._type != &RTYPE__ptr__32768_uint8 )
  {
LABEL_xC950:
    runtime_panicdottypeE(type, v6, (internal_abi_Type *)&RTYPE_interface_);
  }

  v33.array = (uint8 *)want.data;
  v7 = *(char *)want.data;
  v33.len = (signed __int32)net_http__ptr_response_ReadFrom_deferwrap1;
  v34 = 32768;
  v35 = 32768;
  v33.cap = (signed __int32)want.data;
  p_len = &v33.len;
  v8 = w;
  tab = w->conn->rwc.tab;
  data = w->conn->rwc.data;
  if ( tab )
  {
    tab = runtime_typeAssert(&net_http__typeAssert_60, tab->Type);
    v8 = w;
  }

  if ( !tab )
  {
    v.Writer.tab = "xW-";
    v.Writer.data = v8;
    srcd = runtime_convT((internal_abi_Type *)&RTYPE_net_http_writerOnly, &v);
    pb.tab = (internal_abi_ITab *)"xW-";
    pb.data = srcd;
    bufb.array = v33.array;
    *(_QWORD *)&bufb.len = 140737488388096LL;
    result = io_CopyBuffer(pb, src, bufb);
    ((void (*)(void))*p_len)();
    return result;
  }

  if ( !v8->cw.wroteHeader )
  {
    v.Writer.tab = "xW-";
    v.Writer.data = v8;
    p_io_LimitedReader = (io_LimitedReader *)runtime_newobject((internal_abi_Type *)&RTYPE_io_LimitedReader);
    p_io_LimitedReader->R.tab = src.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v11 = src.data;
      *v2 = src.data;
    }
    else
    {
      v11 = src.data;
    }

    v32 = p_io_LimitedReader;
    p_io_LimitedReader->R.data = v11;
    LODWORD(p_io_LimitedReader->N) = 512;
    HIDWORD(p_io_LimitedReader->N) = 0;
    srca = runtime_convT((internal_abi_Type *)&RTYPE_net_http_writerOnly, &v);
    p.tab = (internal_abi_ITab *)"xW-";
    p.data = srca;
    srcb.tab = (internal_abi_ITab *)go_itab__ptr_io_LimitedReader_comma_io_Reader;
    srcb.data = v32;
    buf.array = v33.array;
    *(_QWORD *)&buf.len = 140737488388096LL;
    v29 = io_CopyBuffer(p, srcb, buf);
    result.n = v29.written;
    if ( v29.err.tab || v29.written < 0 || HIDWORD(v29.written) == 0 && LODWORD(v29.written) < 512 )
    {
      result.err = v29.err;
      ((void (*)(void))*p_len)();
      return result;
    }

    v8 = w;
  }

  bufio__ptr_Writer_Flush(v8->w);
  net_http__ptr_chunkWriter_flush(&w->cw);
  if ( w->cw.chunking )
  {
    goto LABEL_xC784;
  }

  if ( !w->wroteHeader )
  {
    pc._type = (internal_abi_Type *)&RTYPE_string;
    pc.data = &unk_3758E8;
    runtime_gopanic(pc);
    goto LABEL_xC950;
  }

  status = w->status;
  if ( (unsigned int)(status - 100) <= 99 || status == 204 || status == 304 )
  {
LABEL_xC784:
    v.Writer.tab = "xW-";
    v.Writer.data = w;
    srcc = runtime_convT((internal_abi_Type *)&RTYPE_net_http_writerOnly, &v);
    pa.tab = (internal_abi_ITab *)"xW-";
    pa.data = srcc;
    bufa.array = v33.array;
    *(_QWORD *)&bufa.len = 140737488388096LL;
    v30 = io_CopyBuffer(pa, src, bufa);
    result.err = v30.err;
    result.n += v30.written;
    ((void (*)(void))*p_len)();
    return result;
  }

  src_4.tab = (internal_abi_ITab *)((int (__gostk *)(void *, internal_abi_ITab *, void *))tab->Fun[0])(
                                     data,
                                     src.tab,
                                     src.data);
  result.n += *(_QWORD *)&src_4;
  written = w->written;
  written_high = HIDWORD(w->written);
  LODWORD(w->written) = (char *)src_4.tab + written;
  HIDWORD(w->written) = (char *)src_4.data + __CFADD__(src_4.tab, written) + written_high;
  result.err = buf_4;
  ((void (*)(void))*p_len)();
  return result;
}
