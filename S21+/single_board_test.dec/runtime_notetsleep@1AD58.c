// runtime.notetsleep
bool __gostk runtime_notetsleep(runtime_note *n, int64 ns)
{
  int v2; // r10
  int v3; // r1
  _DWORD *v4; // r0
  string s; // [sp+4h] [bp-10h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(_DWORD **)(v2 + 24);
  if ( v2 != *v4 )
  {
    if ( v4[37] )
    {
      s.str = (uint8 *)"notetsleep not on g0";
      s.len = 20;
      runtime_throw(s);
    }
  }

  return runtime_notetsleep_internal(n, ns);
}
