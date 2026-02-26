// fmt.(*fmt).fmtBoolean
void __gostk fmt__ptr_fmt_fmtBoolean(fmt_fmt *f, bool v)
{
  int v2; // r10
  int v3; // r1
  string s; // [sp+8h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( v )
  {
    fmt__ptr_fmt_padString(f, (string)(*(unsigned int *)"Ǌ0" | 0x400000000LL));
  }
  else
  {
    s.str = (uint8 *)"false";
    s.len = 5;
    fmt__ptr_fmt_padString(f, s);
  }
}
