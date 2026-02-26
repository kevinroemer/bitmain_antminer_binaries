// compress/flate.(*huffmanEncoder).generate
// local variable allocation has failed, the output may be wrong!
void __gostk compress_flate__ptr_huffmanEncoder_generate(
        compress_flate_huffmanEncoder *h,
        _slice_int32 freq,
        int32 maxBits)
{
  int v3; // r8
  int v4; // r10
  int v5; // r1
  compress_flate_huffmanEncoder *v6; // r3
  compress_flate_literalNode *v7; // r0
  compress_flate_huffmanEncoder *v8; // r2
  unsigned int cap; // r2
  compress_flate_literalNode *array; // r5
  signed __int32 v11; // r0
  int v12; // r7
  compress_flate_literalNode *v13; // r9
  int i; // r0
  compress_flate_hcode *v15; // r2
  unsigned __int32 literal; // r2
  int v17; // r0
  signed __int32 v18; // r1
  sort_Interface_0 et; // [sp+4h] [bp-2Ch]
  _slice_compress_flate_literalNode len; // [sp+8h] [bp-28h]
  _slice_compress_flate_literalNode v21; // [sp+14h] [bp-1Ch]
  unsigned int v22; // [sp+24h] [bp-Ch]
  _slice_int32 lena; // 0:^8.12

  v5 = *(_DWORD *)(v4 + 8);
  v6 = h;
  if ( !h->freqcache.array )
  {
    v7 = (compress_flate_literalNode *)runtime_makeslice(
                                         (internal_abi_Type *)&RTYPE_compress_flate_literalNode,
                                         287,
                                         287);
    v8 = h;
    h->freqcache.len = 287;
    h->freqcache.cap = 287;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)v3 = v7;
      *(_DWORD *)(v3 + 4) = v8->freqcache.array;
    }

    v8->freqcache.array = v7;
    v6 = v8;
  }

  cap = v6->freqcache.cap;
  if ( cap < freq.len + 1 )
  {
    runtime_panicSliceAcap();
  }

  array = v6->freqcache.array;
  v11 = 0;
  v12 = 0;
  while ( freq.len > v11 )
  {
    v3 = freq.array[v11];
    if ( v3 )
    {
      if ( v12 >= (unsigned int)(freq.len + 1) )
      {
        runtime_panicIndex();
      }

      v13 = &array[v12];
      v13->literal = v11;
      v13->freq = v3;
      ++v12;
    }
    else
    {
      if ( (unsigned int)v11 >= v6->codes.len )
      {
        v18 = v6->codes.len;
        runtime_panicIndex();
      }

      v3 = (int)&v6->codes.array[v11];
      *(_WORD *)(v3 + 2) = 0;
    }

    ++v11;
  }

  if ( v12 > cap )
  {
    runtime_panicSliceAcap();
  }

  if ( v12 > 2 )
  {
    v22 = cap;
    v6->lfs.len = v12;
    v6->lfs.cap = cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)v3 = array;
      *(_DWORD *)(v3 + 4) = v6->lfs.array;
    }

    v6->lfs.array = array;
    et.tab = (internal_abi_ITab *)go_itab__ptr_compress_flate_byFreq_comma_sort_Interface;
    et.data = &v6->lfs;
    sort_Sort(et);
    len.array = array;
    *(_QWORD *)&len.len = __PAIR64__(v22, v12);
    lena = compress_flate__ptr_huffmanEncoder_bitCounts(h, len, maxBits);
    v21.array = array;
    *(_QWORD *)&v21.len = __PAIR64__(v22, v12);
    compress_flate__ptr_huffmanEncoder_assignEncodingAndSize(h, lena, v21);
  }
  else
  {
    for ( i = 0; i < v12; ++i )
    {
      literal = array[i].literal;
      if ( literal >= v6->codes.len )
      {
        v17 = array[i].literal;
        runtime_panicIndex();
      }

      v15 = &v6->codes.array[literal];
      v15->len = 1;
      v15->code = i;
    }
  }
}
