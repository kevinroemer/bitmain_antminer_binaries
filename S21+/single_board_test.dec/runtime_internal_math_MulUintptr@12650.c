// runtime/internal/math.MulUintptr
retval_12650 __gostk runtime_internal_math_MulUintptr(uintptr a, uintptr b)
{
  int v2; // r10
  int v3; // r1
  uintptr v4; // r0
  retval_12650 result; // [sp+Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (a | b) >= 65536 && a )
  {
    runtime_udiv();
    result._r0 = b * a;
    result._r1 = v4 < b;
  }
  else
  {
    result._r0 = b * a;
    result._r1 = 0;
  }

  return result;
}
