// compress/flate.(*compressor).encSpeed
void __gostk compress_flate__ptr_compressor_encSpeed(compress_flate_compressor_1 *d)
{
  compress_flate_token **v1; // r8
  int v2; // r10
  int v3; // r1
  char level; // t1
  int windowEnd; // r1
  unsigned __int32 v6; // r2
  compress_flate_token *v7; // r1
  compress_flate_compressor_1 *v8; // r2
  unsigned __int32 v9; // r2
  compress_flate_compressor_1 *v10; // r0
  compress_flate_huffmanBitWriter_0 *v11; // r1
  internal_abi_ITab *v12; // r2
  compress_flate_token *v13; // r1
  unsigned __int32 cap; // r2
  __int64 v15; // r0
  compress_flate_token *array; // r2
  compress_flate_compressor_1 *v17; // r3
  __int64 v18; // r4
  unsigned int v19; // r2
  compress_flate_compressor_1 *v20; // r0
  compress_flate_huffmanBitWriter_0 *w; // r1
  internal_abi_ITab *tab; // r2
  compress_flate_token *data; // r1
  int v24; // r1
  signed __int32 v25; // r2
  int v26; // r1
  _slice_uint8 buf; // [sp+8h] [bp-24h]
  _slice_uint8 bufa; // [sp+8h] [bp-24h]
  _slice_uint8 bufb; // [sp+8h] [bp-24h]
  _slice_uint8 buf_4; // [sp+Ch] [bp-20h]
  _slice_uint8 buf_4a; // [sp+Ch] [bp-20h]
  error_0 src; // [sp+14h] [bp-18h]
  _slice_uint8 srca; // [sp+14h] [bp-18h]
  _slice_uint8 src_4; // [sp+18h] [bp-14h]
  _slice_compress_flate_token tokens; // [sp+20h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  level = d->compressionLevel.level;
  windowEnd = d->windowEnd;
  if ( windowEnd >= 65535 )
  {
    goto LABEL_xAF3C;
  }

  if ( !d->sync )
  {
    return;
  }

  if ( windowEnd >= 128 )
  {
LABEL_xAF3C:
    cap = d->window.cap;
    if ( cap < windowEnd )
    {
      runtime_panicSliceAcap();
    }

    *(_QWORD *)&bufa.array = (unsigned int)d->tokens.array;
    bufa.cap = d->tokens.cap;
    srca.array = d->window.array;
    *(_QWORD *)&srca.len = __PAIR64__(cap, windowEnd);
    tokens = compress_flate__ptr_deflateFast_encode(d->bestSpeed, (_slice_compress_flate_token)bufa, srca);
    v15 = *(_QWORD *)&tokens.len;
    array = tokens.array;
    v17 = d;
    d->tokens.len = tokens.len;
    d->tokens.cap = tokens.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = array;
      v1[1] = v17->tokens.array;
    }

    v17->tokens.array = array;
    LODWORD(v18) = v17->windowEnd;
    if ( (int)v15 <= (int)v18 - ((int)v18 >> 4) )
    {
      HIDWORD(v18) = v17->window.cap;
      if ( HIDWORD(v18) < (unsigned int)v18 )
      {
        v24 = v17->windowEnd;
        v25 = v17->window.cap;
        runtime_panicSliceAcap();
      }

      bufb.array = (uint8 *)array;
      *(_QWORD *)&bufb.len = v15;
      src_4.array = v17->window.array;
      *(_QWORD *)&src_4.len = v18;
      compress_flate__ptr_huffmanBitWriter_writeBlockDynamic(v17->w, (_slice_compress_flate_token)bufb, 0, src_4);
    }
    else
    {
      v19 = v17->window.cap;
      if ( v19 < (unsigned int)v18 )
      {
        v26 = v17->windowEnd;
        runtime_panicSliceAcap();
      }

      buf_4a.array = v17->window.array;
      *(_QWORD *)&buf_4a.len = __PAIR64__(v19, v18);
      compress_flate__ptr_huffmanBitWriter_writeBlockHuff(v17->w, 0, buf_4a);
    }

    v20 = d;
    w = d->w;
    tab = w->err.tab;
    data = (compress_flate_token *)w->err.data;
    d->err.tab = tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = data;
      v1[1] = (compress_flate_token *)v20->err.data;
    }

    v20->err.data = data;
    v20->windowEnd = 0;
  }

  else if ( windowEnd )
  {
    if ( windowEnd > 16 )
    {
      v9 = d->window.cap;
      if ( v9 < windowEnd )
      {
        runtime_panicSliceAcap();
      }

      buf_4.array = d->window.array;
      *(_QWORD *)&buf_4.len = __PAIR64__(v9, windowEnd);
      compress_flate__ptr_huffmanBitWriter_writeBlockHuff(d->w, 0, buf_4);
      v10 = d;
      v11 = d->w;
      v12 = v11->err.tab;
      v13 = (compress_flate_token *)v11->err.data;
      d->err.tab = v12;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v13;
        v1[1] = (compress_flate_token *)v10->err.data;
      }

      v10->err.data = v13;
      v8 = v10;
    }
    else
    {
      v6 = d->window.cap;
      if ( v6 < windowEnd )
      {
        runtime_panicSliceAcap();
      }

      buf.array = d->window.array;
      *(_QWORD *)&buf.len = __PAIR64__(v6, windowEnd);
      src = compress_flate__ptr_compressor_writeStoredBlock(d, buf);
      v7 = (compress_flate_token *)src.data;
      v8 = d;
      d->err.tab = src.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v7;
        v1[1] = (compress_flate_token *)v8->err.data;
      }

      v8->err.data = v7;
    }

    v8->windowEnd = 0;
    compress_flate__ptr_deflateFast_reset(v8->bestSpeed);
  }
}
