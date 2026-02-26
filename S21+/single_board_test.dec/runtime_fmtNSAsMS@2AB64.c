// runtime.fmtNSAsMS
_slice_uint8 __gostk runtime_fmtNSAsMS(_slice_uint8 buf, uint64 ns)
{
  int v2; // r10
  int v3; // r1
  unsigned __int64 v4; // kr10_8
  int v5; // r0
  uint64 v6; // r0
  unsigned __int32 v7; // r3
  signed __int32 v8; // r5
  bool v9; // cf
  __int64 v10; // kr18_8
  unsigned int v11; // kr04_4
  int v12; // r8
  unsigned int v13; // r7
  unsigned __int32 v14; // r0
  bool v15; // cf
  unsigned __int32 v16; // r5
  signed __int32 v17; // r2
  bool v18; // cf
  __int64 v19; // kr30_8
  unsigned int v20; // kr08_4
  int v21; // r9
  unsigned int v22; // r8
  unsigned __int32 v23; // r0
  bool v24; // cf
  _slice_uint8 result; // [sp+34h] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( HIDWORD(ns) != 0 || (unsigned int)ns >= 10000000 && HIDWORD(ns) == 0 )
  {
    v6 = runtime_uint64div(ns, 1000000u);
    v7 = buf.len - 1;
    v8 = buf.len - 1;
    while ( 1 )
    {
      v9 = 1;
      if ( (HIDWORD(v6) != 0 || (unsigned int)v6 < 10) && HIDWORD(v6) == 0 )
      {
        v9 = v7 >= v8;
        if ( (int)v7 < v8 )
        {
          break;
        }
      }

      v10 = 429496729LL * (HIDWORD(v6) % 10);
      v11 = (unsigned int)v6 % 10 + 6 * (HIDWORD(v6) % 10);
      v12 = (unsigned int)v6 / 10 + v10;
      v13 = v9 + HIDWORD(v6) / 10 + __CFADD__((unsigned int)v6 / 10, (_DWORD)v10) + HIDWORD(v10);
      if ( buf.len <= v7 )
      {
        runtime_panicIndex();
      }

      buf.array[v7] = v6 - 10 * (v12 + v11 / 10) + 48;
      v14 = v7 - 1;
      if ( v7 - 1 == v8 )
      {
        if ( buf.len <= v14 )
        {
          runtime_panicIndex();
        }

        buf.array[v14] = 46;
        v14 = v7 - 2;
        v15 = __CFADD__(v12, v11 / 10);
      }
      else
      {
        v15 = __CFADD__(v12, v11 / 10);
      }

      HIDWORD(v6) = v15 + v13;
      v7 = v14;
      LODWORD(v6) = v12 + v11 / 10;
    }

    if ( buf.len <= v7 )
    {
      runtime_panicIndex();
    }

    buf.array[v7] = v6 + 48;
    result.array = &buf.array[v7 & ((int)(v7 - buf.cap) >> 31)];
    result.len = buf.len - v7;
    result.cap = buf.cap - v7;
  }
  else
  {
    v4 = __PAIR64__(
           ((HIDWORD(ns) % 1000 * (unsigned __int64)(unsigned int)&byte_418937) >> 32)
         + __CFADD__((unsigned int)ns / 1000, HIDWORD(ns) % 1000 * (_DWORD)&byte_418937)
         + HIDWORD(ns) / 1000
         + 1,
           (unsigned int)ns / 1000 + HIDWORD(ns) % 1000 * (_DWORD)&byte_418937)
       + ((unsigned int)ns % 1000 + 296 * (HIDWORD(ns) % 1000)) / 1000;
    if ( HIDWORD(v4) == 0 && (_DWORD)v4 == 0 )
    {
      if ( !buf.len )
      {
        runtime_panicIndex();
      }

      *buf.array = 48;
      if ( !buf.cap )
      {
        runtime_panicSliceAcap();
      }

      result.array = buf.array;
      result.len = 1;
      result.cap = buf.cap;
    }
    else
    {
      v5 = 3;
      while ( (unsigned int)v4 >= 100 && HIDWORD(v4) == 0 || HIDWORD(v4) != 0 )
      {
        --v5;
        v4 = __PAIR64__(
               HIDWORD(v4) / 10
             + 1
             + __CFADD__((unsigned int)v4 / 10, 429496729 * (HIDWORD(v4) % 10))
             + ((429496729 * (unsigned __int64)(HIDWORD(v4) % 10)) >> 32),
               (unsigned int)v4 / 10 + 429496729 * (HIDWORD(v4) % 10))
           + ((unsigned int)v4 % 10 + 6 * (HIDWORD(v4) % 10)) / 10;
      }

      v16 = buf.len - 1;
      v17 = buf.len - v5 - 1;
      while ( 1 )
      {
        v18 = 1;
        if ( ((unsigned int)v4 < 10 || HIDWORD(v4) != 0) && HIDWORD(v4) == 0 )
        {
          v18 = v16 >= v17;
          if ( (int)v16 < v17 )
          {
            break;
          }
        }

        v19 = 429496729LL * (HIDWORD(v4) % 10);
        v20 = (unsigned int)v4 % 10 + 6 * (HIDWORD(v4) % 10);
        v21 = (unsigned int)v4 / 10 + v19;
        v22 = v18 + HIDWORD(v4) / 10 + __CFADD__((unsigned int)v4 / 10, (_DWORD)v19) + HIDWORD(v19);
        if ( buf.len <= v16 )
        {
          runtime_panicIndex();
        }

        buf.array[v16] = v4 - 10 * (v21 + v20 / 10) + 48;
        v23 = v16 - 1;
        if ( v16 - 1 == v17 )
        {
          if ( buf.len <= v23 )
          {
            runtime_panicIndex();
          }

          buf.array[v23] = 46;
          v23 = v16 - 2;
          v24 = __CFADD__(v21, v20 / 10);
        }
        else
        {
          v24 = __CFADD__(v21, v20 / 10);
        }

        v16 = v23;
        v4 = __PAIR64__(v24 + v22, v21 + v20 / 10);
      }

      if ( buf.len <= v16 )
      {
        runtime_panicIndex();
      }

      buf.array[v16] = v4 + 48;
      result.array = &buf.array[v16 & ((int)(v16 - buf.cap) >> 31)];
      result.len = buf.len - v16;
      result.cap = buf.cap - v16;
    }
  }

  return result;
}
