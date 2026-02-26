// math/big.(*Int).SetString
retval_170C14 __gostk math_big__ptr_Int_SetString(math_big_Int *z, string s, int base)
{
  uint8 **v3; // r8
  int v4; // r10
  int v5; // r1
  strings_Reader *p_strings_Reader; // r0
  uint8 *str; // r1
  io_ByteScanner_0 r; // [sp+8h] [bp-14h]

  v5 = *(_DWORD *)(v4 + 8);
  p_strings_Reader = (strings_Reader *)runtime_newobject((internal_abi_Type *)&RTYPE_strings_Reader);
  p_strings_Reader->s.len = s.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    str = s.str;
    *v3 = s.str;
  }
  else
  {
    str = s.str;
  }

  p_strings_Reader->s.str = str;
  LODWORD(p_strings_Reader->i) = 0;
  HIDWORD(p_strings_Reader->i) = 0;
  p_strings_Reader->prevRune = -1;
  r.tab = (internal_abi_ITab *)go_itab__ptr_strings_Reader_comma_io_ByteScanner;
  r.data = p_strings_Reader;
  return math_big__ptr_Int_setFromScanner(z, r, base);
}
