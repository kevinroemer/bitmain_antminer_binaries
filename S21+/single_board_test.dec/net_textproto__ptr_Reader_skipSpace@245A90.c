// net/textproto.(*Reader).skipSpace
int __gostk net_textproto__ptr_Reader_skipSpace(net_textproto_Reader_0 *r)
{
  int v1; // r10
  int v2; // r1
  int i; // r0
  bufio_Reader_0 *v4; // r2
  int v5; // r3
  bool v6; // cc
  unsigned __int32 v7; // r0
  retval_A7C54 Byte; // [sp+8h] [bp-10h]
  int n; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  for ( i = 0; ; i = n + 1 )
  {
    n = i;
    Byte = bufio__ptr_Reader_ReadByte(r->R);
    if ( Byte._r1.tab )
    {
      break;
    }

    if ( Byte._r0 != 32 && Byte._r0 != 9 )
    {
      v4 = r->R;
      if ( r->R->lastByte < 0 )
      {
        return n;
      }

      v5 = v4->r;
      v6 = v5 <= 0;
      if ( !v5 )
      {
        if ( v4->w > 0 )
        {
          return n;
        }

        v6 = 1;
      }

      if ( v6 )
      {
        v4->w = 1;
      }
      else
      {
        v4->r = v5 - 1;
      }

      v7 = v4->r;
      if ( v7 >= v4->buf.len )
      {
        runtime_panicIndex();
      }

      v4->buf.array[v7] = v4->lastByte;
      v4->lastByte = -1;
      v4->lastRuneSize = -1;
      return n;
    }
  }

  return n;
}
