// fmt.(*fmt).fmtQc
void __gostk fmt__ptr_fmt_fmtQc(fmt_fmt *f, uint64 c)
{
  int v2; // r10
  int v3; // r1
  int32 v4; // r2
  _slice_uint8 b; // [sp+4h] [bp-20h]
  _slice_uint8 appended; // [sp+18h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = c;
  if ( HIDWORD(c) != 0 || HIDWORD(c) == 0 && (unsigned int)c > 1114111 )
  {
    v4 = 65533;
  }

  b.array = f->intbuf;
  *(_QWORD *)&b.len = 292057776128LL;
  if ( f->fmtFlags.plus )
  {
    appended = strconv_appendQuotedRuneWith(b, v4, 39u, 1, 0);
  }
  else
  {
    appended = strconv_appendQuotedRuneWith(b, v4, 39u, 0, 0);
  }

  fmt__ptr_fmt_pad(f, appended);
}
