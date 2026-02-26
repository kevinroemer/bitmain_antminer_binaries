// os.(*File).WriteString
retval_EF768 __gostk os__ptr_File_WriteString(os_File_0 *f, string s)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r1
  _slice_uint8 b; // [sp+8h] [bp-18h]
  retval_12650 v6; // [sp+Ch] [bp-14h]

  v3 = *(_DWORD *)(v2 + 8);
  v6 = runtime_internal_math_MulUintptr(1u, s.len);
  if ( v6._r1 )
  {
    str = s.str;

LABEL_xF7E8:
    if ( str )
    {
      runtime_panicunsafeslicelen();
    }

    runtime_panicunsafeslicenilptr();
  }

  str = s.str;
  if ( v6._r0 > -(int)s.str )
  {
    goto LABEL_xF7E8;
  }

  *(string *)&b.array = s;
  b.cap = s.len;
  return os__ptr_File_Write(f, b);
}
