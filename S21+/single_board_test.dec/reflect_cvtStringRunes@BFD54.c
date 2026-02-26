// reflect.cvtStringRunes
// local variable allocation has failed, the output may be wrong!
reflect_Value __gostk reflect_cvtStringRunes(reflect_Value v, reflect_Type_0 t)
{
  int v2; // r10
  int v3; // r1
  int v4; // r1
  string v5; // kr00_8
  int v6; // [sp+8h] [bp-24h]
  __int128 v7; // [sp+Ch] [bp-20h] OVERLAPPED
  unsigned int f; // [sp+28h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (v.flag & 0x60) != 0 )
  {
    v4 = 32;
  }
  else
  {
    v4 = 0;
  }

  f = v4;
  if ( (v.flag & 0x1F) == 24 )
  {
    v5 = *(string *)v.ptr;
  }
  else
  {
    v5 = reflect_Value_stringNonString(v);
  }

  *(_slice_int32 *)((char *)&v7 + 4) = runtime_stringtoslicerune(nullptr, v5);
  v6 = DWORD1(v7);
  *(_QWORD *)&v7 = *((_QWORD *)&v7 + 1);
  return reflect_makeRunes(f, *(_slice_int32 *)((char *)&v7 - 4), t);
}
