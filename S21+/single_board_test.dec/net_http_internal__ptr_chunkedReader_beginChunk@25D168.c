// net/http/internal.(*chunkedReader).beginChunk
void __gostk net_http_internal__ptr_chunkedReader_beginChunk(net_http_internal_chunkedReader_0 *cr)
{
  errors_errorString **v1; // r8
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r0
  uint8 *array; // r1
  unsigned __int64 v6; // r2
  unsigned __int64 v7; // kr08_8
  int v8; // r3
  uint8 *v9; // r0
  signed __int32 len; // r1
  signed __int32 cap; // r2
  void *data; // r3
  errors_errorString *v13; // r3
  unsigned int n; // r0
  internal_abi_ITab *v15; // r1
  int n_high; // r2
  errors_errorString *v17; // r3
  net_http_internal_chunkedReader_0 *v18; // r4
  unsigned __int64 v19; // r0
  int64 v20; // r0
  errors_errorString *p_errors_errorString; // r0
  net_http_internal_chunkedReader_0 *v22; // r2
  errors_errorString *v23; // r1
  _slice_uint8 b; // [sp+4h] [bp-34h]
  _slice_uint8 ba; // [sp+4h] [bp-34h]
  retval_25D9B0 s; // [sp+8h] [bp-30h]
  retval_25DB44 s_8; // [sp+10h] [bp-28h]
  _slice_uint8 v; // 0:^1C.12

  v3 = *(_DWORD *)(v2 + 8);
  s = net_http_internal_readChunkLine(cr->r);
  tab = s._r1.tab;
  array = s._r0.array;
  v6 = __PAIR64__((unsigned int)s._r1.data, s._r0.len);
  cr->err.tab = s._r1.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = (errors_errorString *)HIDWORD(v6);
    v1[1] = (errors_errorString *)cr->err.data;
  }

  cr->err.data = (void *)HIDWORD(v6);
  if ( !tab )
  {
    HIDWORD(v6) = HIDWORD(cr->excess);
    v7 = v6 + __PAIR64__((int)v6 >> 31, cr->excess);
    LODWORD(cr->excess) += v6 + 2;
    HIDWORD(cr->excess) = __CFADD__((_DWORD)v7, 2) + HIDWORD(v7);
    while ( (_DWORD)v6 )
    {
      v8 = array[(_DWORD)v6 - 1];
      if ( v8 != 32 && v8 != 9 && v8 != 10 && v8 != 13 )
      {
        break;
      }

      LODWORD(v6) = v6 - 1;
    }

    b.array = array;
    *(_QWORD *)&b.len = __PAIR64__(s._r0.cap, v6);
    v = bytes_Cut(b, net_http_internal_semi).before;
    v9 = v.array;
    len = v.len;
    cap = v.cap;
    cr->err.tab = nullptr;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      data = cr->err.data;
      runtime_gcWriteBarrier1();
      *v1 = v13;
    }

    cr->err.data = nullptr;
    ba.array = v9;
    *(_QWORD *)&ba.len = __PAIR64__(cap, len);
    s_8 = net_http_internal_parseHexUint(ba);
    n = s_8.n;
    v15 = s_8.err.tab;
    n_high = HIDWORD(s_8.n);
    v17 = (errors_errorString *)s_8.err.data;
    v18 = cr;
    cr->n = s_8.n;
    cr->err.tab = s_8.err.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v17;
      v1[1] = (errors_errorString *)cr->err.data;
    }

    cr->err.data = v17;
    if ( !v15 )
    {
      v19 = cr->excess - __PAIR64__((n >> 31) | (2 * n_high), 2 * n);
      LODWORD(cr->excess) = v19 - 16;
      v20 = v19 - 16;
      HIDWORD(cr->excess) = HIDWORD(v20);
      if ( v20 < 0 )
      {
        v20 = 0;
      }

      cr->excess = v20;
      if ( SHIDWORD(v20) > 0 || HIDWORD(v20) == 0 && (unsigned int)v20 > 16384 )
      {
        p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        p_errors_errorString->s.len = 43;
        p_errors_errorString->s.str = (uint8 *)"chunked encoding contains too much non-data";
        v22 = cr;
        cr->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = p_errors_errorString;
          v1[1] = (errors_errorString *)v22->err.data;
        }

        v22->err.data = p_errors_errorString;
        v18 = v22;
      }

      if ( HIDWORD(v18->n) == 0 && LODWORD(v18->n) == 0 )
      {
        v23 = (errors_errorString *)io_EOF.data;
        v18->err.tab = io_EOF.tab;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = v23;
          v1[1] = (errors_errorString *)v18->err.data;
        }

        v18->err.data = v23;
      }
    }
  }
}
