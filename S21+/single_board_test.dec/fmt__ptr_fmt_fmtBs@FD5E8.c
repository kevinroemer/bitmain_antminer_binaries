// fmt.(*fmt).fmtBs
void __gostk fmt__ptr_fmt_fmtBs(fmt_fmt *f, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  _slice_uint8 ba; // 0:^8.12

  v3 = *(_DWORD *)(v2 + 8);
  ba = fmt__ptr_fmt_truncate(f, b);
  fmt__ptr_fmt_pad(f, ba);
}
