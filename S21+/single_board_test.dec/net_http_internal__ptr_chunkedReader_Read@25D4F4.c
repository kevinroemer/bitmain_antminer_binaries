// net/http/internal.(*chunkedReader).Read
retval_25D4F4 __gostk net_http_internal__ptr_chunkedReader_Read(net_http_internal_chunkedReader_0 *cr, _slice_uint8 b)
{
  uint8 *v2; // r8
  int v3; // r10
  int v4; // r1
  net_http_internal_chunkedReader_0 *v5; // r0
  uint8 *array; // r3
  unsigned __int32 cap; // r5
  signed __int32 len; // r6
  int v9; // r1
  internal_abi_ITab *v10; // r0
  void *data; // r1
  net_http_internal_chunkedReader_0 *v12; // r2
  unsigned __int32 n; // r7
  unsigned int n_high; // r4
  int v15; // r2
  net_http_internal_chunkedReader_0 *v16; // r3
  signed __int32 v17; // r7
  uint8 *v18; // r5
  _DWORD *v19; // r8
  int v20; // r0
  internal_abi_ITab *v21; // r1
  void *v22; // r2
  unsigned int v23; // r9
  int v24; // r12
  bool v25; // cf
  unsigned int v26; // r9
  int v27; // r0
  void *v28; // r3
  errors_errorString *p_errors_errorString; // r0
  net_http_internal_chunkedReader_0 *v30; // r2
  void *v31; // r1
  int v32; // r1
  int v33; // r1
  io_Reader_0 r; // [sp+4h] [bp-44h]
  bool r_4; // [sp+8h] [bp-40h]
  _slice_uint8 r_4a; // [sp+8h] [bp-40h]
  _slice_uint8 buf; // [sp+Ch] [bp-3Ch]
  _slice_uint8 buf_8; // [sp+14h] [bp-34h]
  signed __int32 b_cap_0; // [sp+2Ch] [bp-1Ch]
  int v40; // [sp+3Ch] [bp-Ch]
  uint8 *b_array_0; // [sp+40h] [bp-8h]
  retval_25D4F4 result; // [sp+5Ch] [bp+14h]
  error_0 tab; // 0:^20.8

  v4 = *(_DWORD *)(v3 + 8);
  v5 = cr;
  array = b.array;
  cap = b.cap;
  len = b.len;
  v9 = 0;
  while ( !v5->err.tab )
  {
    b_cap_0 = cap;
    b_array_0 = array;
    v40 = v9;
    if ( v5->checkEnd )
    {
      if ( v9 > 0 && v5->r->w - v5->r->r < 2 )
      {
        break;
      }

      r.tab = (internal_abi_ITab *)&go_itab__ptr_bufio_Reader_comma_io_Reader;
      r.data = v5->r;
      buf.array = v5->buf;
      *(_QWORD *)&buf.len = 8589934594LL;
      tab = io_ReadAtLeast(r, buf, 2).err;
      v10 = tab.tab;
      data = tab.data;
      v12 = cr;
      cr->err.tab = tab.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v2 = data;
        *((_DWORD *)v2 + 1) = v12->err.data;
      }

      v12->err.data = data;
      if ( v10 )
      {
        if ( v10 == io_EOF.tab )
        {
          if ( runtime_ifaceeq(v10, data, io_EOF.data) )
          {
            v31 = io_ErrUnexpectedEOF.data;
            v12 = cr;
            cr->err.tab = io_ErrUnexpectedEOF.tab;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *(_DWORD *)v2 = v31;
              *((_DWORD *)v2 + 1) = v12->err.data;
            }

            v12->err.data = v31;
          }
          else
          {
            v12 = cr;
          }
        }

        v5 = v12;
        v9 = v40;
        break;
      }

      if ( v12->buf[0] != 13 || v12->buf[1] != 10 )
      {
        p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        p_errors_errorString->s.len = 26;
        p_errors_errorString->s.str = (uint8 *)"malformed chunked encoding";
        v30 = cr;
        cr->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v2 = p_errors_errorString;
          *((_DWORD *)v2 + 1) = v30->err.data;
        }

        v30->err.data = p_errors_errorString;
        v5 = v30;
        v9 = v40;
        break;
      }

      v12->checkEnd = 0;
      v5 = v12;
      v9 = v40;
      array = b_array_0;
    }

    n = v5->n;
    n_high = HIDWORD(v5->n);
    if ( n == 0 && n_high == 0 )
    {
      if ( v9 > 0 )
      {
        r_4 = net_http_internal__ptr_chunkedReader_chunkHeaderAvailable(v5);
        v9 = v40;
        v15 = !r_4;
        v5 = cr;
      }
      else
      {
        v15 = 0;
      }

      if ( v15 )
      {
        break;
      }

      net_http_internal__ptr_chunkedReader_beginChunk(v5);
      v16 = cr;
      v17 = cap;
      v2 = b_array_0;
      v18 = (uint8 *)v40;
    }
    else
    {
      if ( !len )
      {
        break;
      }

      v19 = (_DWORD *)(n_high < len >> 31 || n_high == len >> 31 && len > n);
      if ( v19 )
      {
        if ( n_high )
        {
          v33 = v5->n;
          runtime_panicExtendSliceAcapU();
        }

        if ( cap < n )
        {
          v32 = v5->n;
          runtime_panicSliceAcapU();
        }
      }
      else
      {
        n = len;
      }

      r_4a.array = array;
      *(_QWORD *)&r_4a.len = __PAIR64__(cap, n);
      buf_8 = (_slice_uint8)bufio__ptr_Reader_Read(v5->r, r_4a);
      v20 = (int)buf_8.array;
      v21 = (internal_abi_ITab *)buf_8.len;
      v22 = (void *)buf_8.cap;
      v16 = cr;
      cr->err.tab = (internal_abi_ITab *)buf_8.len;
      v18 = &buf_8.array[v40];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v19 = v22;
        v19[1] = v16->err.data;
      }

      v16->err.data = v22;
      if ( len < (unsigned int)v20 )
      {
        runtime_panicSliceB();
      }

      v17 = b_cap_0 - v20;
      v23 = v16->n;
      v24 = HIDWORD(v16->n);
      len -= v20;
      v2 = &b_array_0[v20 & ((v20 - b_cap_0) >> 31)];
      v25 = v23 >= v20;
      v26 = v23 - v20;
      LODWORD(v16->n) = v26;
      v27 = v24 - ((v20 >> 31) + !v25);
      HIDWORD(v16->n) = v27;
      if ( v26 != 0 || v27 != 0 || v21 )
      {
        if ( io_EOF.tab == v21 )
        {
          if ( runtime_ifaceeq(v21, v22, io_EOF.data) )
          {
            v28 = io_ErrUnexpectedEOF.data;
            cr->err.tab = io_ErrUnexpectedEOF.tab;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *(_DWORD *)v2 = v28;
              *((_DWORD *)v2 + 1) = cr->err.data;
            }

            cr->err.data = v28;
            v16 = cr;
          }
          else
          {
            v16 = cr;
          }
        }
      }
      else
      {
        v16->checkEnd = 1;
      }
    }

    v5 = v16;
    array = v2;
    v9 = (int)v18;
    cap = v17;
  }

  result.n = v9;
  result.err = v5->err;
  return result;
}
