// bufio.(*Reader).fill
void __gostk bufio__ptr_Reader_fill(bufio_Reader_0 *b)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  bufio_Reader_0 *v4; // r3
  int r; // r0
  unsigned __int32 cap; // r2
  unsigned int w; // r1
  int v8; // r2
  uint8 *v9; // r7
  signed __int32 len; // r6
  int j; // r0
  uint8 *array; // r5
  signed __int32 v13; // r6
  void *v14; // r1
  void *data; // r1
  void *tab; // r0
  uint8 *e; // [sp+4h] [bp-20h]
  void *ea; // [sp+4h] [bp-20h]
  interface__0 eb; // [sp+4h] [bp-20h]
  int v20; // [sp+14h] [bp-10h]
  internal_abi_ITab *v21; // [sp+18h] [bp-Ch]
  void *v22; // [sp+1Ch] [bp-8h]
  int i; // [sp+20h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = b;
  r = b->r;
  if ( r > 0 )
  {
    cap = b->buf.cap;
    w = b->w;
    if ( cap < w )
    {
      runtime_panicSliceAcap();
    }

    if ( w < r )
    {
LABEL_x4DC:
      runtime_panicSliceB();
    }

    v8 = r & ((int)(r - cap) >> 31);
    v9 = &b->buf.array[v8];
    if ( b->buf.len <= (signed int)(w - r) )
    {
      len = b->buf.len;
    }

    if ( v8 )
    {
      e = b->buf.array;
      runtime_memmove();
      v4 = b;
    }

    v4->w -= v4->r;
    v4->r = 0;
  }

  if ( v4->buf.len <= v4->w )
  {
    eb._type = (internal_abi_Type *)&RTYPE_string;
    eb.data = ">-1";
    runtime_gopanic(eb);
    goto LABEL_x4DC;
  }

  for ( j = 100; j > 0; j = i - 1 )
  {
    if ( v4->w > (unsigned __int32)v4->buf.len )
    {
      goto LABEL_x4C0;
    }

    i = j;
    array = v4->buf.array;
    v13 = v4->buf.cap;
    ea = v4->rd.data;
    ((void (*)(void))v4->rd.tab->Fun[0])();
    v14 = v22;
    if ( v20 < 0 )
    {
      tab = bufio_errNegativeRead.tab;
      if ( bufio_errNegativeRead.tab )
      {
        tab = bufio_errNegativeRead.tab->Type;
      }

      runtime_gopanic((interface__0)__PAIR64__((unsigned int)bufio_errNegativeRead.data, (unsigned int)tab));

LABEL_x4C0:
      runtime_panicSliceB();
    }

    v4 = b;
    b->w += v20;
    if ( v21 )
    {
      b->err.tab = v21;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v14;
        v1[1] = v4->err.data;
      }

      v4->err.data = v14;
      return;
    }

    if ( v20 > 0 )
    {
      return;
    }
  }

  data = io_ErrNoProgress.data;
  v4->err.tab = io_ErrNoProgress.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = data;
    v1[1] = v4->err.data;
  }

  v4->err.data = data;
}
