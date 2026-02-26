// runtime.(*traceBuf).varintAt
void __gostk runtime__ptr_traceBuf_varintAt(runtime_traceBuf *buf, int pos, uint64 v)
{
  int v3; // r10
  int v4; // r1
  unsigned int v5; // r3
  unsigned int v6; // r4
  int v8; // r0
  char link; // t1
  int link_low; // r11
  string s; // [sp+4h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = HIDWORD(v);
  v6 = v;
  v8 = 0;
  while ( v8 < 10 )
  {
    if ( v8 >= 9 )
    {
      if ( (unsigned int)pos >= 65516 )
      {
        goto LABEL_xF64;
      }

      link_low = SLOBYTE(buf->traceBufHeader.link);
      buf->arr[pos] = v6;
    }
    else
    {
      if ( (unsigned int)pos >= 65516 )
      {
        runtime_panicIndex();
      }

      link = (char)buf->traceBufHeader.link;
      buf->arr[pos] = v6 | 0x80;
    }

    ++v8;
    v6 = (v6 >> 7) | (v5 << 25);
    v5 >>= 7;
    ++pos;
  }

  if ( v5 != 0 || v6 != 0 )
  {
    s.str = (uint8 *)"v could not fit in traceBytesPerNumber";
    s.len = 38;
    runtime_throw(s);

LABEL_xF64:
    runtime_panicIndex();
  }
}
