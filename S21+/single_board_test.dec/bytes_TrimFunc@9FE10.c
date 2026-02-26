// bytes.TrimFunc
_slice_uint8 __gostk bytes_TrimFunc(_slice_uint8 s, funcint32_bool f)
{
  int v2; // r10
  int v3; // r1
  unsigned __int32 v4; // r0
  unsigned __int32 v5; // r2
  uint8 *v6; // r1
  _slice_uint8 sa; // [sp+4h] [bp-1Ch]
  unsigned __int32 v8; // [sp+18h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v8 = bytes_indexFunc(s, f, 0);
  if ( v8 == -1 )
  {
    v4 = 0;
    v5 = 0;
    v6 = nullptr;
  }
  else
  {
    if ( s.len < v8 )
    {
      runtime_panicSliceB();
    }

    v5 = s.cap - v8;
    v4 = s.len - v8;
    v6 = &s.array[v8 & ((int)(v8 - s.cap) >> 31)];
  }

  sa.array = v6;
  *(_QWORD *)&sa.len = __PAIR64__(v5, v4);
  return bytes_TrimRightFunc(sa, f);
}
