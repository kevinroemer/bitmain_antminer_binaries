// reflect.cvtBytesString
reflect_Value __gostk reflect_cvtBytesString(reflect_Value v, reflect_Type_0 t)
{
  int v2; // r10
  int v3; // r1
  int v4; // r1
  uint8 *array; // r2
  signed __int32 len; // r0
  _slice_uint8 v7; // [sp+10h] [bp-18h]
  reflect_Type_0 v8; // [sp+10h] [bp-18h]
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
  if ( v.typ_ == reflect_bytesType )
  {
    array = *(uint8 **)v.ptr;
    len = *((_DWORD *)v.ptr + 1);
  }
  else
  {
    v7 = reflect_Value_bytesSlow(v);
    array = v7.array;
    len = v7.len;
  }

  v8 = (reflect_Type_0)runtime_slicebytetostring(nullptr, array, len);
  return reflect_makeString(f, (string)v8, t);
}
