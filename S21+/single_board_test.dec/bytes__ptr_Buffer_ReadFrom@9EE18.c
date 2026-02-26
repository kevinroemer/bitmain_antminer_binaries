// bytes.(*Buffer).ReadFrom
retval_9EE18 __gostk bytes__ptr_Buffer_ReadFrom(bytes_Buffer *b, io_Reader_0 r)
{
  int v2; // r10
  int v3; // r1
  bytes_Buffer *v4; // r1
  unsigned int v5; // r0
  unsigned int j; // r2
  unsigned __int32 cap; // r2
  bytes_Buffer *v8; // r3
  internal_abi_ITab *v9; // r2
  void *Type; // r0
  unsigned __int32 y; // [sp+Ch] [bp-30h]
  int v12; // [sp+14h] [bp-28h]
  internal_abi_ITab *tab; // [sp+18h] [bp-24h]
  void *x; // [sp+1Ch] [bp-20h]
  int i; // [sp+20h] [bp-1Ch]
  unsigned int v16; // [sp+30h] [bp-Ch]
  unsigned int v17; // [sp+34h] [bp-8h]
  retval_9EE18 result; // [sp+4Ch] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = b;
  b->lastRead = 0;
  v5 = 0;
  for ( j = 0; ; j = v17 + v12 )
  {
    v17 = j;
    v16 = v5;
    y = bytes__ptr_Buffer_grow(v4, 512);
    if ( b->buf.cap < y )
    {
      runtime_panicSliceAcap();
    }

    b->buf.len = y;
    cap = b->buf.cap;
    if ( cap < y )
    {
      goto LABEL_xFC0;
    }

    i = y;
    v12 = ((int (__gostk *)(void *, uint8 *, unsigned __int32, unsigned __int32))r.tab->Fun[0])(
            r.data,
            &b->buf.array[y & ((int)(y - cap) >> 31)],
            cap - y,
            cap - y);
    if ( v12 < 0 )
    {
      Type = bytes_errNegativeRead.tab;
      if ( bytes_errNegativeRead.tab )
      {
        Type = bytes_errNegativeRead.tab->Type;
      }

      runtime_gopanic((interface__0)__PAIR64__((unsigned int)bytes_errNegativeRead.data, (unsigned int)Type));

LABEL_xFC0:
      runtime_panicSliceB();
    }

    v8 = b;
    if ( b->buf.cap < (unsigned int)(i + v12) )
    {
      runtime_panicSliceAcap();
    }

    v9 = tab;
    b->buf.len = i + v12;
    v5 = (__PAIR64__(v16, v17) + v12) >> 32;
    if ( io_EOF.tab == tab )
    {
      break;
    }

LABEL_xF54:
    if ( v9 )
    {
      result.n = __PAIR64__(v5, v17 + v12);
      result.err.tab = v9;
      result.err.data = x;
      return result;
    }

    v4 = v8;
  }

  if ( !runtime_ifaceeq(tab, x, io_EOF.data) )
  {
    v5 = (__PAIR64__(v16, v17) + v12) >> 32;
    v9 = tab;
    v8 = b;
    goto LABEL_xF54;
  }

  result.n = __PAIR64__(v16, v17) + v12;
  result.err.tab = nullptr;
  result.err.data = nullptr;
  return result;
}
