// internal/stringslite.Cut
retval_9261C __gostk internal_stringslite_Cut(string s, string sep)
{
  int v2; // r10
  int v3; // r1
  __int32 v4; // r0
  int v5; // [sp+14h] [bp-4h]
  retval_9261C before; // [sp+2Ch] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v5 = internal_stringslite_Index(s, sep);
  if ( v5 < 0 )
  {
    before.before = s;
    before.after.str = nullptr;
    before.after.len = 0;
    before.found = 0;
  }
  else
  {
    if ( s.len < (unsigned int)v5 )
    {
      runtime_panicSliceAlen();
    }

    v4 = v5 + sep.len;
    if ( s.len < (unsigned int)(v5 + sep.len) )
    {
      runtime_panicSliceB();
    }

    before.before.str = s.str;
    before.before.len = v5;
    before.after.str = &s.str[v4 & ((v4 - s.len) >> 31)];
    before.after.len = s.len - v4;
    before.found = 1;
  }

  return before;
}
