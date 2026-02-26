// reflect.Value.String
string __gostk reflect_Value_String(reflect_Value v)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  if ( (v.flag & 0x1F) == 24 )
  {
    return *(string *)v.ptr;
  }
  else
  {
    return reflect_Value_stringNonString(v);
  }
}
