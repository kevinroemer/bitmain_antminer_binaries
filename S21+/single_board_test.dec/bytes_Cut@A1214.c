// bytes.Cut
retval_A1214 __gostk bytes_Cut(_slice_uint8 s, _slice_uint8 sep)
{
  int v2; // r10
  int v3; // r1
  signed __int32 v4; // r0
  signed __int32 v5; // [sp+1Ch] [bp-4h]
  retval_A1214 before; // [sp+3Ch] [bp+1Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v5 = bytes_Index(s, sep);
  if ( v5 < 0 )
  {
    before.before = s;
    before.after.array = nullptr;
    before.after.len = 0;
    before.after.cap = 0;
    before.found = 0;
  }
  else
  {
    if ( s.cap < (unsigned int)v5 )
    {
      runtime_panicSliceAcap();
    }

    v4 = v5 + sep.len;
    if ( s.len < (unsigned int)(v5 + sep.len) )
    {
      runtime_panicSliceB();
    }

    before.before.array = s.array;
    before.before.len = v5;
    before.before.cap = s.cap;
    before.after.array = &s.array[v4 & ((v4 - s.cap) >> 31)];
    before.after.len = s.len - v4;
    before.after.cap = s.cap - v4;
    before.found = 1;
  }

  return before;
}
