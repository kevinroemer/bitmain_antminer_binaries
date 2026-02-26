// internal/reflectlite.rtype.String
string __gostk internal_reflectlite_rtype_String(internal_reflectlite_rtype t)
{
  int v1; // r10
  int v2; // r1
  string off; // [sp+8h] [bp-8h]
  void *n; // [sp+Ch] [bp-4h]
  string result; // [sp+18h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  n = internal_reflectlite_resolveNameOff(t.Type, t.Type->Str);
  off = internal_abi_Name_Name((internal_abi_Name)n);
  if ( (t.Type->TFlag & 2) == 0 )
  {
    return off;
  }

  if ( !off.len )
  {
    runtime_panicSliceB();
  }

  result.str = &off.str[((1 - off.len) >> 31) & 1];
  result.len = off.len - 1;
  return result;
}
