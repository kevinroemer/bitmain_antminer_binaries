// reflect.Value.Len
int __gostk reflect_Value_Len(reflect_Value v)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  if ( (v.flag & 0x1F) == 23 )
  {
    return *((_DWORD *)v.ptr + 1);
  }
  else
  {
    return reflect_Value_lenNonSlice(v);
  }
}
