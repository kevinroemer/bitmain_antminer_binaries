// math/big.(*Int).String
string __gostk math_big__ptr_Int_String(math_big_Int *x)
{
  int v1; // r10
  int v2; // r1
  string v3; // r0
  _slice_uint8 ptr; // [sp+18h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( x )
  {
    ptr = math_big_nat_itoa(x->abs, x->neg, 10);
    return runtime_slicebytetostring(nullptr, ptr.array, ptr.len);
  }
  else
  {
    v3.len = 5;
    v3.str = (uint8 *)"<nil>";
  }

  return v3;
}
