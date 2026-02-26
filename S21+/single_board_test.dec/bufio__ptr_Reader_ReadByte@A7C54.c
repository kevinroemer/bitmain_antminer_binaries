// bufio.(*Reader).ReadByte
retval_A7C54 __gostk bufio__ptr_Reader_ReadByte(bufio_Reader_0 *b)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  bufio_Reader_0 *v4; // r3
  unsigned __int32 r; // r0
  internal_abi_ITab *tab; // r0
  void *data; // r1
  void *v8; // r2
  int v9; // r2
  uint8 v10; // r1
  retval_A7C54 result; // [sp+14h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = b;
  b->lastRuneSize = -1;
  while ( 1 )
  {
    r = v4->r;
    if ( v4->w != r )
    {
      break;
    }

    tab = v4->err.tab;
    data = v4->err.data;
    if ( tab )
    {
      v4->err.tab = nullptr;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v8 = v4->err.data;
        runtime_gcWriteBarrier1();
        *v1 = v9;
      }

      v4->err.data = nullptr;
      result._r0 = 0;
      result._r1.tab = tab;
      result._r1.data = data;
      return result;
    }

    bufio__ptr_Reader_fill(v4);
    v4 = b;
  }

  if ( v4->buf.len <= r )
  {
    runtime_panicIndex();
  }

  v10 = v4->buf.array[r];
  v4->r = r + 1;
  v4->lastByte = v10;
  result._r0 = v10;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
