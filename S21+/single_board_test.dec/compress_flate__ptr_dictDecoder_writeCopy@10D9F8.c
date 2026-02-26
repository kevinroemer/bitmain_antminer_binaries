// compress/flate.(*dictDecoder).writeCopy
int __gostk compress_flate__ptr_dictDecoder_writeCopy(compress_flate_dictDecoder *dd, int dist, int length)
{
  int v3; // r10
  int v4; // r1
  compress_flate_dictDecoder *v5; // r3
  unsigned __int32 wrPos; // r0
  unsigned __int32 len; // r1
  int v8; // r6
  unsigned __int32 v9; // r2
  unsigned __int32 cap; // r4
  unsigned __int32 v11; // r6
  uint8 *v12; // r8
  unsigned __int32 v13; // r5
  uint8 *v14; // r4
  unsigned __int32 v15; // r4
  unsigned __int32 v16; // r2
  unsigned __int32 v17; // r9
  signed __int32 v18; // r2
  int v19; // [sp+4h] [bp-20h]
  int srcPos; // [sp+10h] [bp-14h]
  int endPos; // [sp+14h] [bp-10h]
  signed __int32 dstPos; // [sp+1Ch] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = dd;
  wrPos = dd->wrPos;
  len = dd->hist.len;
  v8 = wrPos - dist;
  v9 = len;
  if ( (int)len >= (int)(wrPos + length) )
  {
    len = wrPos + length;
  }

  dstPos = dd->wrPos;
  endPos = len;
  if ( v8 >= 0 )
  {
    v15 = dd->wrPos;
  }
  else
  {
    cap = dd->hist.cap;
    v11 = v9 + v8;
    if ( len > cap )
    {
      v18 = dd->hist.cap;
      runtime_panicSliceAcap();
    }

    if ( len < wrPos )
    {
      runtime_panicSliceB();
    }

    v12 = &dd->hist.array[wrPos & ((int)(wrPos - cap) >> 31)];
    if ( v9 < v11 )
    {
      runtime_panicSliceB();
    }

    v13 = dist - wrPos;
    v14 = &dd->hist.array[v11 & ((int)(v11 - cap) >> 31)];
    if ( (int)(dist - wrPos) >= (int)(len - wrPos) )
    {
      v13 = len - wrPos;
    }

    if ( v14 != v12 )
    {
      runtime_memmove();
      wrPos = dstPos;
      len = endPos;
      v5 = dd;
    }

    v15 = v13 + wrPos;
    v8 = 0;
  }

  srcPos = v8;
  while ( (int)len > (int)v15 )
  {
    v16 = v5->hist.cap;
    if ( len > v16 )
    {
      runtime_panicSliceAcap();
    }

    if ( len < v15 )
    {
      runtime_panicSliceB();
    }

    if ( v8 > v15 )
    {
      runtime_panicSliceB();
    }

    v17 = v15 - v8;
    if ( (int)(v15 - v8) >= (int)(len - v15) )
    {
      v17 = len - v15;
    }

    if ( &v5->hist.array[v8 & ((int)(v8 - v16) >> 31)] != &v5->hist.array[v15 & ((int)(v15 - v16) >> 31)] )
    {
      v19 = (int)&v5->hist.array[v15 & ((int)(v15 - v16) >> 31)];
      runtime_memmove();
      wrPos = dstPos;
      len = endPos;
      v5 = dd;
      v8 = srcPos;
    }

    v15 += v17;
  }

  v5->wrPos = v15;
  return v15 - wrPos;
}
