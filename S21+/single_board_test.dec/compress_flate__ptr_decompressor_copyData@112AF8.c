// compress/flate.(*decompressor).copyData
void __gostk compress_flate__ptr_decompressor_copyData(compress_flate_decompressor_0 *f)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  char tab; // t1
  unsigned __int32 len; // r1
  unsigned __int32 wrPos; // r0
  int min; // r4
  unsigned __int32 v8; // r2
  int v9; // r6
  uint8 *v10; // r0
  internal_abi_ITab *v11; // r1
  void *data; // r5
  compress_flate_decompressor_0 *v13; // r0
  int roffset; // r1
  int roffset_high; // r2
  internal_abi_ITab *v16; // r4
  uint8 *v17; // r5
  int v18; // r1
  unsigned __int32 v19; // r2
  unsigned __int32 cap; // r4
  uint8 *array; // r5
  unsigned __int32 rdPos; // r3
  signed __int32 v23; // r1
  uint8 *v24; // r4
  signed __int32 v25; // r3
  unsigned __int32 v26; // r3
  signed __int32 v27; // r6
  signed __int32 v28; // r1
  uint8 *v29; // r3
  uint8 *v30; // r2
  func_ptr_compress_flate_decompressor step; // r1
  uint8 *v32; // r1
  signed __int32 v33; // r0
  signed __int32 v34; // r2
  signed __int32 v35; // r0
  signed __int32 v36; // r2
  int copyLen; // r1
  _slice_uint8 buf; // [sp+Ch] [bp-34h]
  retval_9ABB4 v39; // [sp+1Ch] [bp-24h]
  unsigned __int32 v40; // [sp+28h] [bp-18h]
  uint8 *v41; // [sp+34h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  tab = (char)f->r.tab;
  len = f->dict.hist.len;
  wrPos = f->dict.wrPos;
  if ( len < wrPos )
  {
    runtime_panicSliceB();
  }

  min = f->copyLen;
  v8 = f->dict.hist.cap - wrPos;
  v9 = len - wrPos;
  v10 = &f->dict.hist.array[wrPos & ((int)(wrPos - f->dict.hist.cap) >> 31)];
  if ( min >= v9 )
  {
    min = v9;
  }

  else if ( min > v8 )
  {
    copyLen = f->copyLen;
    runtime_panicSliceAcap();
  }

  v11 = f->r.tab;
  data = f->r.data;
  if ( f->r.tab )
  {
    v40 = v8;
    v41 = v10;
    v11 = runtime_typeAssert(&compress_flate__typeAssert_1, v11->Type);
    v10 = v41;
    v8 = v40;
  }

  buf.array = v10;
  *(_QWORD *)&buf.len = __PAIR64__(v8, min);
  v39 = io_ReadAtLeast((io_Reader_0)__PAIR64__((unsigned int)data, (unsigned int)v11), buf, min);
  v13 = f;
  roffset = f->roffset;
  roffset_high = HIDWORD(f->roffset);
  v16 = v39.err.tab;
  v17 = (uint8 *)v39.err.data;
  LODWORD(f->roffset) = roffset + v39.n;
  HIDWORD(f->roffset) = (v39.n >> 31) + __CFADD__(roffset, v39.n) + roffset_high;
  v18 = f->copyLen - v39.n;
  f->copyLen = v18;
  v19 = f->dict.wrPos + v39.n;
  f->dict.wrPos = v19;
  if ( v39.err.tab )
  {
    if ( io_EOF.tab == v39.err.tab )
    {
      if ( runtime_ifaceeq(v39.err.tab, v39.err.data, io_EOF.data) )
      {
        v16 = io_ErrUnexpectedEOF.tab;
        v17 = (uint8 *)io_ErrUnexpectedEOF.data;
      }

      v13 = f;
    }

    v13->err.tab = v16;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v17;
      v1[1] = (uint8 *)v13->err.data;
    }

    v13->err.data = v17;
  }
  else
  {
    cap = f->dict.hist.cap;
    array = f->dict.hist.array;
    if ( f->dict.hist.len == v19 || v18 > 0 )
    {
      if ( cap < v19 )
      {
        v36 = f->dict.hist.cap;
        runtime_panicSliceAcap();
      }

      rdPos = f->dict.rdPos;
      if ( rdPos > v19 )
      {
        v35 = f->dict.rdPos;
        runtime_panicSliceB();
      }

      f->dict.rdPos = v19;
      v23 = cap - rdPos;
      v24 = &array[rdPos & ((int)(rdPos - cap) >> 31)];
      v25 = v19 - rdPos;
      if ( f->dict.hist.len == v19 )
      {
        f->dict.wrPos = 0;
        f->dict.rdPos = 0;
        f->dict.full = 1;
      }

      f->toRead.len = v25;
      f->toRead.cap = v23;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier3();
        *v1 = v24;
        v1[1] = v13->toRead.array;
        v1[2] = (uint8 *)v13->step;
      }

      v13->toRead.array = v24;
      v13->step = (func_ptr_compress_flate_decompressor)off_323324;
    }
    else
    {
      f->final;
      if ( f->final )
      {
        v26 = f->dict.rdPos;
        v27 = v19 - v26;
        if ( (int)(v19 - v26) > 0 )
        {
          if ( cap < v19 )
          {
            v34 = f->dict.hist.cap;
            runtime_panicSliceAcap();
          }

          if ( v26 > v19 )
          {
            v33 = f->dict.rdPos;
            runtime_panicSliceB();
          }

          f->dict.rdPos = v19;
          v28 = cap - v26;
          v29 = &array[v26 & ((int)(v26 - cap) >> 31)];
          if ( f->dict.hist.len == v19 )
          {
            f->dict.wrPos = 0;
            f->dict.rdPos = 0;
            f->dict.full = 1;
          }

          f->toRead.len = v27;
          f->toRead.cap = v28;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v1 = v29;
            v1[1] = v13->toRead.array;
          }

          v13->toRead.array = v29;
        }

        v30 = (uint8 *)io_EOF.data;
        v13->err.tab = io_EOF.tab;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = v30;
          v1[1] = (uint8 *)v13->err.data;
        }

        v13->err.data = v30;
      }

      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        step = v13->step;
        runtime_gcWriteBarrier1();
        *v1 = v32;
      }

      v13->step = (func_ptr_compress_flate_decompressor)&off_32332C;
    }
  }
}
