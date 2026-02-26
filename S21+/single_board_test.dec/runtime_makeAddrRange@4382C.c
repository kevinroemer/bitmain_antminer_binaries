// runtime.makeAddrRange
runtime_addrRange __gostk runtime_makeAddrRange(uintptr r_base, uintptr limit)
{
  int v2; // r10
  int v3; // r1
  runtime_addrRange result; // [sp+18h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  result.base.a = r_base;
  result.limit.a = limit;
  return result;
}
