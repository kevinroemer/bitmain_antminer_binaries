// vendor/golang.org/x/text/unicode/norm.decomposeHangul
int __gostk vendor_golang_org_x_text_unicode_norm_decomposeHangul(_slice_uint8 buf, int32 r)
{
  int v2; // r10
  int v3; // r1
  _slice_uint8 p; // [sp+4h] [bp-20h]
  _slice_uint8 pa; // [sp+4h] [bp-20h]
  int32 v6; // [sp+1Ch] [bp-8h]
  int32 r_0; // [sp+20h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  r_0 = ((int)(r + ((unsigned __int64)(-1840700269LL * (r - 44032)) >> 32) - 44032) >> 4) - ((r - 44032) >> 31);
  unicode_utf8_EncodeRune(buf, r_0 / 21 + 4352);
  if ( buf.len < 3u )
  {
    runtime_panicSliceB();
  }

  v6 = r - 28 * r_0;
  p.array = &buf.array[((3 - buf.cap) >> 31) & 3];
  p.len = buf.len - 3;
  p.cap = buf.cap - 3;
  unicode_utf8_EncodeRune(p, r_0 % 21 + 4449);
  if ( v6 == 44032 )
  {
    return 6;
  }

  if ( buf.len < 6u )
  {
    runtime_panicSliceB();
  }

  pa.array = &buf.array[((6 - buf.cap) >> 31) & 6];
  pa.len = buf.len - 6;
  pa.cap = buf.cap - 6;
  unicode_utf8_EncodeRune(pa, v6 - 39513);
  return 9;
}
