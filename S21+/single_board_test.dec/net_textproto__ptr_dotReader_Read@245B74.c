// net/textproto.(*dotReader).Read
retval_245B74 __gostk net_textproto__ptr_dotReader_Read(net_textproto_dotReader_0 *d, _slice_uint8 b)
{
  uint8 *array; // r8
  int v3; // r10
  int v4; // r1
  net_textproto_dotReader_0 *v5; // r0
  bufio_Reader_0 *R; // r1
  signed __int32 len; // r2
  int v8; // r3
  internal_abi_ITab *v9; // r4
  void *v10; // r5
  internal_abi_ITab *tab; // r0
  void *data; // r1
  int state; // r3
  signed __int32 v14; // r4
  unsigned __int32 v15; // r5
  bool v16; // cc
  unsigned __int32 v17; // r5
  uint8 r0; // r7
  int v19; // r4
  bool v20; // cc
  unsigned __int32 v21; // r5
  int v22; // r4
  bool v23; // cc
  unsigned __int32 v24; // r5
  unsigned __int32 v25; // r6
  net_textproto_Reader_0 *v26; // r1
  net_textproto_dotReader_0 *dot; // r0
  int v28; // r0
  int v29; // r0
  signed __int32 v30; // r1
  int v31; // r0
  signed __int32 v32; // r1
  retval_A7C54 x; // [sp+8h] [bp-1Ch]
  internal_abi_ITab *v34; // [sp+14h] [bp-10h]
  unsigned __int32 v35; // [sp+18h] [bp-Ch]
  bufio_Reader_0 *br; // [sp+1Ch] [bp-8h]
  retval_245B74 result; // [sp+38h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = d;
  R = d->r->R;
  br = R;
  len = b.len;
  v8 = 0;
  v9 = nullptr;
  v10 = nullptr;
  while ( len > v8 && v5->state != 5 )
  {
    v35 = v8;
    x = bufio__ptr_Reader_ReadByte(R);
    tab = x._r1.tab;
    data = x._r1.data;
    if ( x._r1.tab )
    {
      if ( io_EOF.tab == x._r1.tab )
      {
        v34 = x._r1.tab;
        if ( runtime_ifaceeq(x._r1.tab, x._r1.data, io_EOF.data) )
        {
          tab = io_ErrUnexpectedEOF.tab;
          data = io_ErrUnexpectedEOF.data;
        }
        else
        {
          tab = v34;
          data = x._r1.data;
        }
      }

      v8 = v35;
      v9 = tab;
      v10 = data;
      v5 = d;
      break;
    }

    state = d->state;
    if ( state > 1 )
    {
      if ( state == 2 )
      {
        if ( x._r0 == 10 )
        {
          goto LABEL_x5CC4;
        }

        if ( br->lastByte < 0 )
        {
          v14 = b.len;
          v17 = v35;
          v16 = b.len > v35;

LABEL_x5DFC:
          d->state = 4;
          r0 = 13;
          goto LABEL_x5FA0;
        }

        v19 = br->r;
        v20 = v19 <= 0;
        if ( !v19 )
        {
          if ( br->w > 0 )
          {
            v14 = b.len;
            v17 = v35;
            v16 = b.len > v35;
            goto LABEL_x5DFC;
          }

          v20 = 1;
        }

        if ( v20 )
        {
          br->w = 1;
        }
        else
        {
          br->r = v19 - 1;
        }

        v21 = br->r;
        if ( br->buf.len <= v21 )
        {
          v31 = br->r;
          v32 = br->buf.len;
          runtime_panicIndex();
        }

        br->buf.array[v21] = br->lastByte;
        br->lastByte = -1;
        br->lastRuneSize = -1;
        v16 = b.len > v35;
        v14 = b.len;
        v17 = v35;
        goto LABEL_x5DFC;
      }

      if ( state != 3 )
      {
        if ( state == 4 )
        {
          if ( x._r0 == 13 )
          {
            goto LABEL_x5C3C;
          }

          if ( x._r0 == 10 )
          {
            d->state = 0;
            v25 = v35;
            v16 = b.len > v35;
          }
          else
          {
            v16 = b.len > v35;
            v25 = v35;
          }

          v17 = v25;
          r0 = x._r0;
          v14 = b.len;
          goto LABEL_x5FA0;
        }

        v17 = v35;
        v16 = b.len > v35;
        goto LABEL_x5F90;
      }

      if ( x._r0 != 10 )
      {
        if ( br->lastByte < 0 )
        {
          v14 = b.len;
          v17 = v35;
          v16 = b.len > v35;

LABEL_x5EF0:
          d->state = 4;
          r0 = 13;
          goto LABEL_x5FA0;
        }

        v22 = br->r;
        v23 = v22 <= 0;
        if ( !v22 )
        {
          if ( br->w > 0 )
          {
            v14 = b.len;
            v17 = v35;
            v16 = b.len > v35;
            goto LABEL_x5EF0;
          }

          v23 = 1;
        }

        if ( v23 )
        {
          br->w = 1;
        }
        else
        {
          br->r = v22 - 1;
        }

        v24 = br->r;
        if ( br->buf.len <= v24 )
        {
          v29 = br->r;
          v30 = br->buf.len;
          runtime_panicIndex();
        }

        br->buf.array[v24] = br->lastByte;
        br->lastByte = -1;
        br->lastRuneSize = -1;
        v16 = b.len > v35;
        v14 = b.len;
        v17 = v35;
        goto LABEL_x5EF0;
      }

      d->state = 0;
      v16 = b.len > v35;
      v17 = v35;
      r0 = 10;
      v14 = b.len;
    }
    else
    {
      if ( state )
      {
        if ( state != 1 )
        {
          v17 = v35;
          v16 = b.len > v35;

LABEL_x5F90:
          r0 = x._r0;
          v14 = b.len;
          goto LABEL_x5FA0;
        }

        if ( x._r0 == 13 )
        {
          d->state = 2;
          v14 = b.len;
          array = b.array;
          v15 = v35;
          goto LABEL_x5BA8;
        }

        if ( x._r0 == 10 )
        {
LABEL_x5CC4:
          d->state = 5;
          v14 = b.len;
          array = b.array;
          v15 = v35;
          goto LABEL_x5BA8;
        }
      }
      else
      {
        if ( x._r0 == 46 )
        {
          d->state = 1;
          v14 = b.len;
          array = b.array;
          v15 = v35;
          goto LABEL_x5BA8;
        }

        if ( x._r0 == 13 )
        {
LABEL_x5C3C:
          d->state = 3;
          v14 = b.len;
          array = b.array;
          v15 = v35;
          goto LABEL_x5BA8;
        }
      }

      d->state = 4;
      v16 = b.len > v35;
      v17 = v35;
      r0 = x._r0;
      v14 = b.len;
    }

LABEL_x5FA0:
    if ( !v16 )
    {
      runtime_panicIndex();
    }

    array = b.array;
    b.array[v17] = r0;
    v15 = v17 + 1;

LABEL_x5BA8:
    len = v14;
    v8 = v15;
    v9 = nullptr;
    v10 = x._r1.data;
    v5 = d;
    R = br;
  }

  if ( !v9 && v5->state == 5 )
  {
    v9 = io_EOF.tab;
    v10 = io_EOF.data;
  }

  if ( v9 )
  {
    v26 = v5->r;
    if ( v5 == v5->r->dot )
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        dot = v26->dot;
        runtime_gcWriteBarrier1();
        *(_DWORD *)array = v28;
      }

      v26->dot = nullptr;
    }
  }

  result.n = v8;
  result.err.tab = v9;
  result.err.data = v10;
  return result;
}
