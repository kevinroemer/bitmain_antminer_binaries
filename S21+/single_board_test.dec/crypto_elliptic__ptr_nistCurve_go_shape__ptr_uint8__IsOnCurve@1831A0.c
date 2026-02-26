// crypto/elliptic.(*nistCurve[go.shape.*uint8]).IsOnCurve
// local variable allocation has failed, the output may be wrong!
bool __gostk crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__IsOnCurve(
        crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__IsOnCurve::_param14 curve,
        math_big_Int *x,
        math_big_Int *y)
{
  int v3; // r10
  int v4; // r1
  int v5; // r1
  int v6; // r2
  bool ya; // [sp+30h] [bp+10h] OVERLAPPED
  bool v9; // [sp+34h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( y->abs.len )
  {
    if ( y->neg )
    {
      v5 = -1;
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }

  if ( v5 || (*(_DWORD *)(*(_DWORD *)&ya + 8) ? (!**(_BYTE **)&ya ? (v6 = 1) : (v6 = -1)) : (v6 = 0), v6) )
  {
    v9 = (unsigned int)crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__pointFromAffine(
                         curve,
                         (math_big_Int *)x[1].abs.len,
                         y).err.data == 0;
  }

  return ya;
}
