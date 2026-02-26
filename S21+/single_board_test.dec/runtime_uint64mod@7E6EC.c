// runtime.uint64mod
uint64 __gostk runtime_uint64mod(uint64 n, uint64 d)
{
  int v2; // r10
  int v3; // r1
  unsigned int v4; // r3
  unsigned int v5; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( HIDWORD(n) )
  {
    v4 = HIDWORD(d);
    return runtime_slowdodiv(n, __PAIR64__(v4, d)).r;
  }

  v4 = HIDWORD(d);
  if ( HIDWORD(d) )
  {
    return runtime_slowdodiv(n, __PAIR64__(v4, d)).r;
  }

  if ( !(_DWORD)d )
  {
    runtime_panicdivide();
  }

  runtime_udiv();
  return v5;
}
