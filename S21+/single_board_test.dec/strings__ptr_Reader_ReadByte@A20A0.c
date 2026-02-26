// strings.(*Reader).ReadByte
retval_A20A0 __gostk strings__ptr_Reader_ReadByte(strings_Reader *r)
{
  int v1; // r10
  int v2; // r1
  unsigned int i; // r0
  int i_high; // r4
  __int32 len; // r1
  uint8 v6; // r1
  retval_A20A0 result; // [sp+18h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  r->prevRune = -1;
  i = r->i;
  i_high = HIDWORD(r->i);
  len = r->s.len;
  if ( i_high > len >> 31 || i_high == len >> 31 && len <= i )
  {
    result._r0 = 0;
    result._r1 = io_EOF;
  }
  else
  {
    if ( i_high )
    {
      runtime_panicExtendIndex();
    }

    if ( len <= i )
    {
      runtime_panicIndex();
    }

    v6 = r->s.str[i];
    LODWORD(r->i) = i + 1;
    HIDWORD(r->i) = __CFADD__(i, 1);
    result._r0 = v6;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
