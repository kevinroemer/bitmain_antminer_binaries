// strconv.Unquote
retval_B2EC8 __gostk strconv_Unquote(string s)
{
  int v1; // r10
  int v2; // r1
  retval_B2F68 v3; // [sp+10h] [bp-18h]
  retval_B2EC8 result; // [sp+34h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = strconv_unquote(s, 1);
  if ( v3.rem.len )
  {
    result._r0.str = nullptr;
    result._r0.len = 0;
    result._r1 = strconv_ErrSyntax;
  }
  else
  {
    result._r0.str = v3.out.str;
    result._r0.len = v3.out.len;
    result._r1 = v3.err;
  }

  return result;
}
