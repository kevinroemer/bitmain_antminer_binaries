// strings.lastIndexFunc
int __gostk strings_lastIndexFunc(string s, funcint32_bool f, bool truth)
{
  int v3; // r10
  int v4; // r1
  __int32 len; // r0
  uint8 *str; // r3
  unsigned __int32 v7; // r1
  retval_9D084 RuneInString; // [sp+Ch] [bp-10h]
  int i; // [sp+18h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  len = s.len;
  str = s.str;
  v7 = s.len;
  while ( len > 0 )
  {
    if ( v7 < len )
    {
      runtime_panicSliceAlen();
    }

    i = len;
    RuneInString = unicode_utf8_DecodeLastRuneInString((string)__PAIR64__(len, (unsigned int)str));
    if ( (*f)(RuneInString.r) ^ truth ^ 1 )
    {
      return i - RuneInString.size;
    }

    str = s.str;
    v7 = s.len;
    len = i - RuneInString.size;
  }

  return -1;
}
