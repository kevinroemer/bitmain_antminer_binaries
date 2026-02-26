// fmt.(*pp).fmt0x64
void __gostk fmt__ptr_pp_fmt0x64(fmt_pp_0 *p, uint64 v, bool leading0x)
{
  int v3; // r10
  int v4; // r1
  string digits; // [sp+1Ch] [bp-Ch]
  bool sharp; // [sp+27h] [bp-1h]

  v4 = *(_DWORD *)(v3 + 8);
  sharp = p->fmt.fmtFlags.sharp;
  p->fmt.fmtFlags.sharp = leading0x;
  digits.str = (uint8 *)"0123456789abcdefx";
  digits.len = 17;
  fmt__ptr_fmt_fmtInteger(&p->fmt, v, 16, 0, 118, digits);
  p->fmt.fmtFlags.sharp = sharp;
}
