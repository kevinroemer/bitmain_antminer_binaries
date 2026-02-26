// fmt.(*fmt).fmtC
void __gostk fmt__ptr_fmt_fmtC(fmt_fmt *f, uint64 c)
{
  int v2; // r10
  int v3; // r1
  unsigned __int32 v4; // r2
  fmt_fmt *v5; // r0
  int buf_low; // r11
  uint8 *intbuf; // r1
  signed __int32 cap; // r2
  signed __int32 len; // r3
  _slice_uint8 p; // [sp+4h] [bp-1Ch]
  _slice_uint8 p_4; // [sp+8h] [bp-18h]
  _slice_uint8 appended; // [sp+14h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = c;
  if ( HIDWORD(c) != 0 || HIDWORD(c) == 0 && (unsigned int)c > 1114111 )
  {
    v4 = 65533;
  }

  v5 = f;
  buf_low = SLOBYTE(f->buf);
  intbuf = f->intbuf;
  if ( v4 > 127 )
  {
    p.array = f->intbuf;
    *(_QWORD *)&p.len = 292057776128LL;
    appended = unicode_utf8_appendRuneNonASCII(p, v4);
    intbuf = appended.array;
    cap = appended.cap;
    len = appended.len;
    v5 = f;
  }
  else
  {
    f->intbuf[0] = v4;
    cap = 68;
    len = 1;
  }

  p_4.array = intbuf;
  *(_QWORD *)&p_4.len = __PAIR64__(cap, len);
  fmt__ptr_fmt_pad(v5, p_4);
}
