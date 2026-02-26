// bufio.(*Writer).ReadFrom
retval_A8E30 __gostk bufio__ptr_Writer_ReadFrom(bufio_Writer_0 *b, io_Reader_0 r)
{
  int v2; // r10
  int v3; // r1
  bufio_Writer_0 *v4; // r2
  internal_abi_ITab *v5; // r3
  internal_abi_ITab *v6; // r5
  unsigned int v7; // r0
  unsigned int v8; // r1
  int v9; // r7
  error_0 v10; // r8
  bool v11; // zf
  int v12; // r12
  bool v13; // zf
  int64 v14; // kr00_8
  internal_abi_ITab *v15; // r0
  internal_abi_InterfaceType *v16; // r3
  unsigned int v17; // r1
  unsigned int v18; // r2
  unsigned __int32 n; // r8
  error_0 v20; // r0
  int v21; // r0
  signed __int32 len; // r1
  error_0 v23; // [sp+8h] [bp-48h]
  internal_abi_Type *v24; // [sp+8h] [bp-48h]
  __int64 v25; // [sp+10h] [bp-40h]
  error_0 tab; // [sp+18h] [bp-38h]
  int nr; // [sp+20h] [bp-30h]
  int64 v28; // [sp+38h] [bp-18h]
  void *data; // [sp+40h] [bp-10h]
  internal_abi_ITab *v30; // [sp+4Ch] [bp-4h]
  retval_A8E30 result; // [sp+60h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = b;
  if ( b->err.tab )
  {
    result.n = 0;
    result.err = b->err;
  }
  else
  {
    v5 = b->wr.tab;
    data = b->wr.data;
    if ( v5 )
    {
      v5 = runtime_typeAssert(&bufio__typeAssert_3, v5->Type);
      v4 = b;
    }

    v30 = v5;
    v6 = r.tab;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    while ( 1 )
    {
      v28 = __PAIR64__(v7, v8);
      if ( v4->buf.len == v4->n )
      {
        v23 = bufio__ptr_Writer_Flush(v4);
        if ( v23.tab )
        {
          result.n = v28;
          result.err = v23;
          return result;
        }

        v11 = v30 == nullptr;
        v7 = HIDWORD(v28);
        v8 = v28;
        v4 = b;
        v5 = v30;
        v6 = r.tab;
      }
      else
      {
        v11 = v5 == nullptr;
      }

      if ( !v11 && !v4->n )
      {
        break;
      }

      v12 = 0;
      while ( 1 )
      {
        v13 = v12 == 100;
        if ( v12 >= 100 )
        {
          break;
        }

        n = v4->n;
        if ( v4->buf.len < n )
        {
          v21 = v4->n;
          len = v4->buf.len;
          runtime_panicSliceB();
        }

        nr = v12;
        v24 = (internal_abi_Type *)&v4->buf.array[n & ((int)(n - v4->buf.cap) >> 31)];
        LODWORD(v25) = v4->buf.cap - n;
        ((void (*)(void))v6->Fun[0])();
        if ( HIDWORD(v25) )
        {
          v13 = nr == 100;

LABEL_x8F70:
          v5 = v30;
          v6 = r.tab;
          v9 = HIDWORD(v25);
          v10 = tab;
          v7 = HIDWORD(v28);
          v8 = v28;
          v4 = b;
          break;
        }

        if ( tab.tab )
        {
          v13 = nr == 100;
          goto LABEL_x8F70;
        }

        v12 = nr + 1;
        v6 = r.tab;
        v5 = v30;
        v9 = 0;
        v10 = (error_0)__PAIR64__((unsigned int)tab.data, 0);
        v7 = HIDWORD(v28);
        v8 = v28;
        v4 = b;
      }

      if ( v13 )
      {
        result.n = __PAIR64__(v7, v8);
        result.err = io_ErrNoProgress;
        return result;
      }

      v4->n += v9;
      v14 = __PAIR64__(v7, v8) + v9;
      if ( v10.tab )
      {
        if ( v10.tab == io_EOF.tab && runtime_ifaceeq(v10.tab, v10.data, io_EOF.data) )
        {
          if ( b->buf.len == b->n )
          {
            v20 = bufio__ptr_Writer_Flush(b);
          }
          else
          {
            v20 = 0;
          }

          v10 = v20;
        }

        result.n = v14;
        result.err = v10;
        return result;
      }

      v7 = (__PAIR64__(v7, v8) + v9) >> 32;
      v8 = v14;
    }

    ((void (*)(void))v5->Fun[0])();
    v16 = (internal_abi_InterfaceType *)tab.data;
    v15 = tab.tab;
    b->err.tab = tab.tab;
    v18 = (unsigned __int64)(v28 + v25) >> 32;
    v17 = v28 + v25;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v10.tab->Inter = v16;
      v10.tab->Type = (_ptr_internal_abi_Type)b->err.data;
    }

    b->err.data = v16;
    result.n = __PAIR64__(v18, v17);
    result.err.tab = v15;
    result.err.data = v16;
  }

  return result;
}
