// strings.(*byteReplacer).Replace
string __gostk strings__ptr_byteReplacer_Replace(strings_byteReplacer *r, string s)
{
  int v2; // r10
  int v3; // r1
  uint8 *v4; // r2
  __int32 len; // r3
  uint8 *str; // r4
  unsigned __int32 v7; // r0
  uint8 *array; // r1
  unsigned __int32 v9; // r5
  int v10; // r11
  int v11; // r7
  _slice_uint8 v12; // [sp+10h] [bp-14h]
  int i; // [sp+1Ch] [bp-8h]
  int v14; // [sp+20h] [bp-4h]
  string result; // [sp+34h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = (uint8 *)r;
  len = s.len;
  str = s.str;
  v7 = 0;
  array = nullptr;
  v9 = 0;
  while ( len > (int)v7 )
  {
    v10 = (char)*v4;
    v11 = str[v7];
    if ( v11 != v4[v11] )
    {
      if ( !array )
      {
        i = v7;
        v14 = str[v7];
        v12 = runtime_stringtoslicebyte(nullptr, (string)__PAIR64__(len, (unsigned int)str));
        array = v12.array;
        v9 = v12.len;
        v7 = i;
        v4 = (uint8 *)r;
        len = s.len;
        str = s.str;
      }

      if ( v9 <= v7 )
      {
        runtime_panicIndex();
      }

      array[v7] = v4[v11];
    }

    ++v7;
  }

  if ( array )
  {
    return runtime_slicebytetostring(nullptr, array, v9);
  }

  result.str = str;
  result.len = len;
  return result;
}
