// reflect.cvtRunesString
// local variable allocation has failed, the output may be wrong!
reflect_Value __gostk reflect_cvtRunesString(reflect_Value v, reflect_Type_0 t)
{
  int v2; // r10
  int v3; // r1
  int v4; // r1
  int v5; // [sp+8h] [bp-20h]
  __int128 var24_8; // [sp+Ch] [bp-1Ch] OVERLAPPED
  string a_4; // [sp+14h] [bp-14h]
  unsigned int f; // [sp+24h] [bp-4h]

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
  *(_slice_int32 *)((char *)&var24_8 + 4) = reflect_Value_runes(v);
  v5 = DWORD1(var24_8);
  *(_QWORD *)&var24_8 = *((_QWORD *)&var24_8 + 1);
  a_4 = runtime_slicerunetostring(nullptr, *(_slice_int32 *)((char *)&var24_8 - 4));
  return reflect_makeString(f, a_4, t);
}
