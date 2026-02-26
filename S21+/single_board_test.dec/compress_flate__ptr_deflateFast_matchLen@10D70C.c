// compress/flate.(*deflateFast).matchLen
int32 __gostk compress_flate__ptr_deflateFast_matchLen(
        compress_flate_deflateFast *e,
        int32 s,
        int32 t,
        _slice_uint8 src)
{
  int v4; // r10
  int v5; // r1
  unsigned __int32 len; // r1
  int32 v7; // r1
  int32 k; // r2
  char val; // t1
  unsigned __int32 v10; // r5
  unsigned __int32 v11; // r6
  int32 v12; // r9
  int32 i; // r3
  unsigned __int32 v14; // r0
  signed __int32 v15; // r1
  uint8 *v16; // r0
  signed __int32 j; // r2
  signed __int32 v18; // r1

  v5 = *(_DWORD *)(v4 + 8);
  len = src.len;
  if ( src.len >= s + 254 )
  {
    len = s + 254;
  }

  if ( t < 0 )
  {
    val = e->table[0].val;
    v10 = e->prev.len;
    v11 = v10 + t;
    if ( (int)(v10 + t) < 0 )
    {
      return 0;
    }
    else
    {
      if ( src.cap < len )
      {
        runtime_panicSliceAcap();
      }

      if ( s > len )
      {
        runtime_panicSliceB();
      }

      v12 = len - s;
      if ( v10 < v11 )
      {
        v18 = e->prev.len;
        runtime_panicSliceB();
      }

      if ( -t <= v12 )
      {
        v12 = -t;
      }

      if ( v12 > (unsigned int)(src.cap - s) )
      {
        runtime_panicSliceAcap();
      }

      for ( i = 0; i < v12; ++i )
      {
        if ( e->prev.array[(v11 & ((int)(v11 - e->prev.cap) >> 31)) + i] != src.array[(s & ((s - src.cap) >> 31)) + i] )
        {
          return i;
        }
      }

      v14 = v12 + s;
      if ( len == v12 + s )
      {
        return v12;
      }
      else
      {
        if ( len < v14 )
        {
          runtime_panicSliceB();
        }

        v15 = len - v14;
        v16 = &src.array[v14 & ((int)(v14 - src.cap) >> 31)];
        if ( src.cap < (unsigned int)v15 )
        {
          runtime_panicSliceAcap();
        }

        for ( j = 0; j < v15; ++j )
        {
          if ( src.array[j] != v16[j] )
          {
            return j + v12;
          }
        }

        return v12 + v15;
      }
    }
  }
  else
  {
    if ( src.len < (unsigned int)t )
    {
      runtime_panicSliceB();
    }

    if ( src.cap < len )
    {
      runtime_panicSliceAcap();
    }

    if ( s > len )
    {
      runtime_panicSliceB();
    }

    v7 = len - s;
    if ( v7 > (unsigned int)(src.cap - t) )
    {
      runtime_panicSliceAcap();
    }

    for ( k = 0; k < v7; ++k )
    {
      if ( src.array[(s & ((s - src.cap) >> 31)) + k] != src.array[(t & ((t - src.cap) >> 31)) + k] )
      {
        return k;
      }
    }

    return v7;
  }
}
