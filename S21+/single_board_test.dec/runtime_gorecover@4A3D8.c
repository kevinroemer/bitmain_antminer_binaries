// runtime.gorecover
interface__0 __gostk runtime_gorecover(uintptr argp)
{
  int v1; // r10
  int v2; // r0
  interface__0 result; // [sp+8h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 16);
  if ( !v2 || *(_BYTE *)(v2 + 49) || *(_BYTE *)(v2 + 48) || argp != *(_DWORD *)v2 )
  {
    result._type = nullptr;
    result.data = nullptr;
  }
  else
  {
    *(_BYTE *)(v2 + 48) = 1;
    return *(interface__0 *)(v2 + 4);
  }

  return result;
}
