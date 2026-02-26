// bufio.(*Reader).ReadLine
retval_A8054 __gostk bufio__ptr_Reader_ReadLine(bufio_Reader_0 *b)
{
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *tab; // r0
  uint8 *array; // r2
  signed __int32 len; // r3
  unsigned int cap; // r4
  void *data; // r5
  signed __int32 v8; // r1
  uint8 *v9; // r2
  int r; // r3
  int v11; // r0
  signed __int32 v12; // r1
  interface__0 e; // [sp+4h] [bp-30h]
  retval_A7E08 y; // [sp+Ch] [bp-28h]
  uint8 *v15; // [sp+30h] [bp-4h]
  retval_A8054 line; // [sp+3Ch] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  y = bufio__ptr_Reader_ReadSlice(b, 10u);
  tab = y.err.tab;
  array = y.line.array;
  len = y.line.len;
  cap = y.line.cap;
  data = y.err.data;
  if ( bufio_ErrBufferFull.tab == y.err.tab )
  {
    v15 = y.line.array;
    if ( runtime_ifaceeq(y.err.tab, y.err.data, bufio_ErrBufferFull.data) )
    {
      if ( y.line.len )
      {
        v8 = y.line.len - 1;
        v9 = v15;
        if ( v15[y.line.len - 1] == 13 )
        {
          r = b->r;
          if ( !r )
          {
            e._type = (internal_abi_Type *)&RTYPE_string;
            e.data = "Qx1";
            runtime_gopanic(e);
          }

          b->r = r - 1;
        }
        else
        {
          v8 = y.line.len;
        }
      }
      else
      {
        v9 = v15;
        v8 = 0;
      }

      line.line.array = v9;
      line.line.len = v8;
      line.line.cap = y.line.cap;
      line.isPrefix = 1;
      line.err.tab = nullptr;
      line.err.data = nullptr;
      return line;
    }

    tab = y.err.tab;
    array = v15;
    len = y.line.len;
    cap = y.line.cap;
    data = y.err.data;
  }

  if ( len )
  {
    if ( array[len - 1] == 10 )
    {
      if ( len > 1 && array[len - 2] == 13 )
      {
        v11 = 2;
      }
      else
      {
        v11 = 1;
      }

      v12 = len - v11;
      if ( cap < len - v11 )
      {
        runtime_panicSliceAcap();
      }
    }
    else
    {
      v12 = len;
    }

    line.line.array = array;
    line.line.len = v12;
    line.line.cap = cap;
    line.isPrefix = 0;
    line.err.tab = nullptr;
    line.err.data = nullptr;
  }
  else
  {
    if ( tab )
    {
      cap = 0;
      array = nullptr;
    }

    line.line.array = array;
    line.line.len = 0;
    line.line.cap = cap;
    line.isPrefix = 0;
    line.err.tab = tab;
    line.err.data = data;
  }

  return line;
}
