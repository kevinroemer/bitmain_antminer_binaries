// compress/flate.(*decompressor).dataBlock
void __gostk compress_flate__ptr_decompressor_dataBlock(compress_flate_decompressor_0 *f)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  compress_flate_decompressor_0 *v4; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r2
  compress_flate_decompressor_0 *v7; // r0
  unsigned int roffset_high; // r2
  internal_abi_ITab *v9; // r3
  void *v10; // r5
  unsigned int roffset; // kr00_4
  uint64 v12; // kr08_8
  int v13; // r3
  unsigned __int32 cap; // r2
  unsigned __int32 wrPos; // r1
  unsigned __int32 rdPos; // r3
  uint8 *array; // r4
  signed __int32 v18; // r5
  _DWORD *len; // r8
  uint8 *v20; // r4
  signed __int32 v21; // r3
  unsigned __int32 v22; // r1
  unsigned __int32 v23; // r3
  signed __int32 v24; // r4
  unsigned __int32 v25; // r2
  uint8 *v26; // r5
  signed __int32 v27; // r1
  uint8 *v28; // r2
  void *v29; // r2
  func_ptr_compress_flate_decompressor step; // r1
  int v31; // r1
  void *v32; // r0
  compress_flate_decompressor_0 *v33; // r2
  signed __int32 v34; // r0
  signed __int32 v35; // r0
  _slice_uint8 buf; // [sp+Ch] [bp-28h]
  retval_9ABB4 v37; // [sp+1Ch] [bp-18h]
  void *v38; // [sp+2Ch] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = f;
  f->nb = 0;
  f->b = 0;
  tab = f->r.tab;
  data = f->r.data;
  if ( f->r.tab )
  {
    v38 = f->r.data;
    tab = runtime_typeAssert(&compress_flate__typeAssert_0, tab->Type);
    v4 = f;
    data = v38;
  }

  buf.array = v4->buf;
  *(_QWORD *)&buf.len = 17179869188LL;
  v37 = io_ReadAtLeast((io_Reader_0)__PAIR64__((unsigned int)data, (unsigned int)tab), buf, 4);
  v7 = f;
  roffset_high = HIDWORD(f->roffset);
  v9 = v37.err.tab;
  v10 = v37.err.data;
  roffset = f->roffset;
  LODWORD(f->roffset) = roffset + v37.n;
  v12 = __PAIR64__(roffset_high, roffset) + v37.n;
  HIDWORD(f->roffset) = HIDWORD(v12);
  if ( v37.err.tab )
  {
    if ( io_EOF.tab == v37.err.tab )
    {
      if ( runtime_ifaceeq(v37.err.tab, v37.err.data, io_EOF.data) )
      {
        v9 = io_ErrUnexpectedEOF.tab;
        v10 = io_ErrUnexpectedEOF.data;
        v7 = f;
      }
      else
      {
        v7 = f;
        v9 = v37.err.tab;
      }
    }

    v7->err.tab = v9;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v10;
      v1[1] = v7->err.data;
    }

    v7->err.data = v10;
  }
  else
  {
    v13 = f->buf[0] | (f->buf[1] << 8);
    if ( (unsigned __int16)(f->buf[2] | (f->buf[3] << 8)) == (unsigned __int16)~(_WORD)v13 )
    {
      if ( v13 )
      {
        f->copyLen = v13;
        compress_flate__ptr_decompressor_copyData(f);
      }
      else
      {
        cap = f->dict.hist.cap;
        wrPos = f->dict.wrPos;
        if ( wrPos > cap )
        {
          runtime_panicSliceAcap();
        }

        rdPos = f->dict.rdPos;
        if ( wrPos < rdPos )
        {
          v35 = f->dict.rdPos;
          runtime_panicSliceB();
        }

        array = f->dict.hist.array;
        f->dict.rdPos = wrPos;
        v18 = cap - rdPos;
        len = (_DWORD *)f->dict.hist.len;
        v20 = &array[rdPos & ((int)(rdPos - cap) >> 31)];
        v21 = wrPos - rdPos;
        if ( len == (_DWORD *)f->dict.wrPos )
        {
          f->dict.wrPos = 0;
          f->dict.rdPos = 0;
          f->dict.full = 1;
        }

        f->toRead.len = v21;
        f->toRead.cap = v18;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *len = v20;
          len[1] = v7->toRead.array;
        }

        v7->toRead.array = v20;
        v7->final;
        if ( v7->final )
        {
          v22 = v7->dict.wrPos;
          v23 = v7->dict.rdPos;
          v24 = v22 - v23;
          if ( (int)(v22 - v23) > 0 )
          {
            v25 = v7->dict.hist.cap;
            if ( v25 < v22 )
            {
              runtime_panicSliceAcap();
            }

            if ( v23 > v22 )
            {
              v34 = v7->dict.rdPos;
              runtime_panicSliceB();
            }

            v26 = v7->dict.hist.array;
            v7->dict.rdPos = v22;
            v27 = v25 - v23;
            len = (_DWORD *)v7->dict.hist.len;
            v28 = &v26[v23 & ((int)(v23 - v25) >> 31)];
            if ( (_DWORD *)v7->dict.wrPos == len )
            {
              v7->dict.wrPos = 0;
              v7->dict.rdPos = 0;
              v7->dict.full = 1;
            }

            v7->toRead.len = v24;
            v7->toRead.cap = v27;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *len = v28;
              len[1] = v7->toRead.array;
            }

            v7->toRead.array = v28;
          }

          v29 = io_EOF.data;
          v7->err.tab = io_EOF.tab;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *len = v29;
            len[1] = v7->err.data;
          }

          v7->err.data = v29;
        }

        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          step = v7->step;
          runtime_gcWriteBarrier1();
          *len = v31;
        }

        v7->step = (func_ptr_compress_flate_decompressor)&off_32332C;
      }
    }
    else
    {
      v32 = runtime_convT64(v12);
      v33 = f;
      f->err.tab = (internal_abi_ITab *)"`]-";
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v32;
        v1[1] = v33->err.data;
      }

      v33->err.data = v32;
    }
  }
}
