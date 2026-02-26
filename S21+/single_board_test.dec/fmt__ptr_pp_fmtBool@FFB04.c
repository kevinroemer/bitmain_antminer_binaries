// fmt.(*pp).fmtBool
void __gostk fmt__ptr_pp_fmtBool(fmt_pp_0 *p, bool v, int32 verb)
{
  int v3; // r10
  int v4; // r1
  int array_low; // r11

  v4 = *(_DWORD *)(v3 + 8);
  if ( verb == 116 || verb == 118 )
  {
    array_low = SLOBYTE(p->buf.array);
    fmt__ptr_fmt_fmtBoolean(&p->fmt, v);
  }
  else
  {
    fmt__ptr_pp_badVerb(p, verb);
  }
}
