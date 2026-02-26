// runtime.rtype.string
string __gostk runtime_rtype_string(runtime_rtype t)
{
  int v1; // r10
  int v2; // r1
  string off; // [sp+8h] [bp-8h]
  internal_abi_Name n; // [sp+Ch] [bp-4h]
  string result; // [sp+18h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  n.Bytes = runtime_resolveNameOff(t.Type, t.Type->Str).Bytes;
  off = internal_abi_Name_Name(n);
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
