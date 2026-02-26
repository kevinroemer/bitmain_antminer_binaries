// runtime.float64touint64
uint64 __gostk runtime_float64touint64(float64 d)
{
  int v1; // r10
  int v2; // r1
  uint64 result; // [sp+1Ch] [bp+Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  result = 0;
  runtime__d2v(&result, d);
  return result;
}
