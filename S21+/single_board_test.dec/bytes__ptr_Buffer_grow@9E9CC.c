// bytes.(*Buffer).grow
int __gostk bytes__ptr_Buffer_grow(bytes_Buffer *b, int n)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  bytes_Buffer *v5; // r3
  signed __int32 off; // r5
  int v7; // r4
  unsigned __int32 len; // r1
  unsigned __int32 cap; // r2
  int v10; // r7
  unsigned __int32 v11; // r0
  signed __int32 v12; // r8
  int v13; // r0
  signed __int32 v14; // r8
  uint8 **v15; // r8
  unsigned __int32 v16; // r0
  signed __int32 v17; // r2
  uint8 *array; // r2
  uint8 *v19; // r0
  bytes_Buffer *v20; // r2
  void *tab; // r0
  _slice_uint8 v22; // [sp+4h] [bp-20h]
  _slice_uint8 v23; // [sp+14h] [bp-10h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = b;
  off = b->off;
  v7 = b->buf.len - off;
  if ( !v7 )
  {
    if ( off )
    {
      b->buf.len = 0;
      b->off = 0;
      b->lastRead = 0;
    }
  }

  len = b->buf.len;
  cap = b->buf.cap;
  v10 = n;
  if ( n <= (int)(cap - len) )
  {
    if ( cap < n + len )
    {
      runtime_panicSliceAcap();
    }

    b->buf.len = n + len;
    return len;
  }

  if ( b->buf.array || n > 64 )
  {
    if ( n > (int)((cap >> 1) - v7) )
    {
      v15 = (uint8 **)(2147483647 - (n + cap));
      if ( (int)cap <= (int)v15 )
      {
        v16 = b->off;
        if ( len < v16 )
        {
          runtime_panicSliceB();
        }

        v17 = cap - v16;
        v22.array = &b->buf.array[v16 & (-v17 >> 31)];
        v22.len = len - v16;
        v22.cap = v17;
        v23 = bytes_growSlice(v22, n + v16);
        array = v23.array;
        v5 = b;
        b->buf.len = v23.len;
        b->buf.cap = v23.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v15 = array;
          v15[1] = v5->buf.array;
        }

        v5->buf.array = array;
        v10 = n;
        goto LABEL_xB60;
      }

      tab = bytes_ErrTooLarge.tab;
      if ( bytes_ErrTooLarge.tab )
      {
        tab = bytes_ErrTooLarge.tab->Type;
      }

      runtime_gopanic((interface__0)__PAIR64__((unsigned int)bytes_ErrTooLarge.data, (unsigned int)tab));
    }
    else
    {
      v11 = b->off;
      if ( len >= v11 )
      {
        v12 = len - v11;
        v13 = v11 & ((int)(v11 - cap) >> 31);
        if ( (int)len <= v12 )
        {
          v14 = b->buf.len;
        }

        if ( v13 )
        {
          runtime_memmove();
          v5 = b;
          v10 = n;
        }

LABEL_xB60:
        v5->off = 0;
        if ( v5->buf.cap < (unsigned int)(v10 + v7) )
        {
          runtime_panicSliceAcap();
        }

        v5->buf.len = v10 + v7;
        return v7;
      }
    }

    runtime_panicSliceB();
  }

  v19 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, n, 64);
  v20 = b;
  b->buf.len = n;
  b->buf.cap = 64;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v19;
    v2[1] = v20->buf.array;
  }

  v20->buf.array = v19;
  return 0;
}
