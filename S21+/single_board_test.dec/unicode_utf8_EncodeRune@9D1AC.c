// unicode/utf8.EncodeRune
int __gostk unicode_utf8_EncodeRune(_slice_uint8 p, int32 r)
{
  int v2; // r10
  int v3; // r1
  int32 v4; // r2

  v3 = *(_DWORD *)(v2 + 8);
  v4 = r;
  if ( (unsigned int)r <= 127 )
  {
    if ( !p.len )
    {
      runtime_panicIndex();
    }

    *p.array = r;
    return 1;
  }

  if ( (unsigned int)r <= 2047 )
  {
    if ( p.len <= 1u )
    {
      runtime_panicIndex();
    }

    *p.array = (r >> 6) | 0xC0;
    p.array[1] = r & 0x3F | 0x80;
    return 2;
  }

  if ( (unsigned int)r > 1114111 || (unsigned int)(r - 55296) <= 2047 )
  {
    v4 = 65533;

LABEL_x260:
    if ( p.len <= 2u )
    {
      runtime_panicIndex();
    }

    *p.array = (v4 >> 12) | 0xE0;
    p.array[1] = (v4 >> 6) & 0x3F | 0x80;
    p.array[2] = v4 & 0x3F | 0x80;
    return 3;
  }

  if ( (unsigned int)r <= 65535 )
  {
    goto LABEL_x260;
  }

  if ( p.len <= 3u )
  {
    runtime_panicIndex();
  }

  *p.array = (r >> 18) | 0xF0;
  p.array[1] = (r >> 12) & 0x3F | 0x80;
  p.array[2] = (r >> 6) & 0x3F | 0x80;
  p.array[3] = r & 0x3F | 0x80;
  return 4;
}
