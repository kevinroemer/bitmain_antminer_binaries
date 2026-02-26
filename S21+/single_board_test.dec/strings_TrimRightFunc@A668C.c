// strings.TrimRightFunc
string __gostk strings_TrimRightFunc(string s, funcint32_bool f)
{
  int v2; // r10
  int v3; // r1
  unsigned __int32 len; // r1
  uint8 *str; // r3
  unsigned __int32 v6; // r0
  string sa; // [sp+4h] [bp-18h]
  int IndexFunc; // [sp+14h] [bp-8h]
  string result; // [sp+2Ch] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  IndexFunc = strings_lastIndexFunc(s, f, 0);
  if ( IndexFunc < 0 )
  {
    len = s.len;
    str = s.str;
  }
  else
  {
    len = s.len;
    if ( s.len <= (unsigned int)IndexFunc )
    {
      runtime_panicIndex();
    }

    str = s.str;
    if ( s.str[IndexFunc] >= 128u )
    {
      sa.str = &s.str[IndexFunc & ((IndexFunc - s.len) >> 31)];
      sa.len = s.len - IndexFunc;
      v6 = unicode_utf8_DecodeRuneInString(sa).size + IndexFunc;
      len = s.len;
      str = s.str;
      goto LABEL_x730;
    }
  }

  v6 = IndexFunc + 1;

LABEL_x730:
  if ( len < v6 )
  {
    runtime_panicSliceAlen();
  }

  result.str = str;
  result.len = v6;
  return result;
}
