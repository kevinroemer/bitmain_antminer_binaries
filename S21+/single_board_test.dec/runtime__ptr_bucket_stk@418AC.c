// runtime.(*bucket).stk
_slice_uintptr __gostk runtime__ptr_bucket_stk(runtime_bucket *b)
{
  int v1; // r10
  int v2; // r1
  string s; // [sp+4h] [bp-8h]
  _slice_uintptr result; // [sp+14h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( b->nstk > 1024 )
  {
    s.str = (uint8 *)"bad profile stack count";
    s.len = 23;
    runtime_throw(s);
  }

  result.array = (uintptr *)&b[1];
  result.len = b->nstk;
  result.cap = result.len;
  return result;
}
