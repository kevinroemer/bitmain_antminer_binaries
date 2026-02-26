// vendor/golang.org/x/net/http2/hpack.(*Decoder).Write
retval_25A518 __gostk vendor_golang_org_x_net_http2_hpack__ptr_Decoder_Write(
        vendor_golang_org_x_net_http2_hpack_Decoder_0 *d,
        _slice_uint8 p)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  signed __int32 len; // r0
  vendor_golang_org_x_net_http2_hpack_Decoder_0 *v6; // r1
  uint8 *array; // r2
  vendor_golang_org_x_net_http2_hpack_Decoder_0 *v8; // r0
  unsigned __int32 v9; // r1
  unsigned __int32 off; // r2
  uint8 *v11; // r3
  signed __int32 v12; // r4
  uint8 *v13; // r2
  error_0 v14; // r2
  unsigned __int64 v15; // kr00_8
  int maxStrLen; // r1
  signed __int32 v17; // r0
  unsigned __int64 pa; // [sp+8h] [bp-24h]
  internal_abi_ITab *v19; // [sp+20h] [bp-Ch]
  unsigned int v20; // [sp+28h] [bp-4h]
  retval_25A518 result; // [sp+40h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  len = p.len;
  if ( !p.len )
  {
    result.n = 0;
    result.err.tab = nullptr;
    result.err.data = nullptr;
    return result;
  }

  v6 = d;
  if ( d->saveBuf.buf.len == d->saveBuf.off )
  {
    d->buf.len = p.len;
    d->buf.cap = p.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      array = p.array;
      *v2 = p.array;
      v2[1] = v6->buf.array;
    }
    else
    {
      array = p.array;
    }

    v6->buf.array = array;
  }
  else
  {
    bytes__ptr_Buffer_Write(&d->saveBuf, p);
    v8 = d;
    v9 = d->saveBuf.buf.len;
    off = d->saveBuf.off;
    if ( v9 < off )
    {
      v17 = d->saveBuf.off;
      runtime_panicSliceB();
    }

    v11 = d->saveBuf.buf.array;
    v12 = d->saveBuf.buf.cap - off;
    d->buf.len = v9 - off;
    d->buf.cap = v12;
    v13 = &v11[off & (-v12 >> 31)];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v13;
      v2[1] = v8->buf.array;
    }

    v8->buf.array = v13;
    v8->saveBuf.buf.len = 0;
    v8->saveBuf.off = 0;
    v8->saveBuf.lastRead = 0;
    len = p.len;
    v6 = d;
  }

  v14 = 0;
  while ( 1 )
  {
    if ( !v6->buf.len )
    {
      goto LABEL_x7A8;
    }

    pa = (unsigned __int64)vendor_golang_org_x_net_http2_hpack__ptr_Decoder_parseHeaderFieldRepr(v6);
    v15 = pa;
    if ( vendor_golang_org_x_net_http2_hpack_errNeedMore.tab == (internal_abi_ITab *)pa )
    {
      break;
    }

LABEL_x6C8:
    d->firstField = 0;
    if ( (_DWORD)v15 )
    {
      v14 = (error_0)v15;
      len = p.len;

LABEL_x7A8:
      result.n = len;
      result.err = v14;
      return result;
    }

    v6 = d;
    v14.data = (void *)HIDWORD(v15);
    v14.tab = nullptr;
    len = p.len;
  }

  v20 = HIDWORD(pa);
  v19 = (internal_abi_ITab *)pa;
  if ( !runtime_ifaceeq(
          (internal_abi_ITab *)pa,
          (void *)HIDWORD(pa),
          vendor_golang_org_x_net_http2_hpack_errNeedMore.data) )
  {
    v15 = __PAIR64__(v20, (unsigned int)v19);
    goto LABEL_x6C8;
  }

  maxStrLen = d->maxStrLen;
  if ( maxStrLen
    && ((int)((maxStrLen + 8LL) >> 31) < d->buf.len >> 31
     || (unsigned int)((maxStrLen + 8LL) >> 31) == d->buf.len >> 31 && d->buf.len > (unsigned int)(2 * (maxStrLen + 8))) )
  {
    result.n = 0;
    result.err = vendor_golang_org_x_net_http2_hpack_ErrStringLength;
  }
  else
  {
    bytes__ptr_Buffer_Write(&d->saveBuf, d->buf);
    result.n = p.len;
    result.err.tab = nullptr;
    result.err.data = nullptr;
  }

  return result;
}
