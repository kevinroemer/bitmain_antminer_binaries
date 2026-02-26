// reflect.Kind.String
string __gostk reflect_Kind_String(unsigned int k)
{
  int v1; // r10
  int v2; // r1
  string v3; // [sp+10h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( k < reflect_kindNames.len )
  {
    return reflect_kindNames.array[k];
  }

  v3 = strconv_FormatInt((int)k, 10);
  return runtime_concatstring2(nullptr, (string)(*(unsigned int *)"\x8F\x8B0" | 0x400000000LL), v3);
}
