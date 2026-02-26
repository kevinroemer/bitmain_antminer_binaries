// math/big.(*nat).String
string __gostk math_big__ptr_nat_String(math_big_nat *z)
{
  int v1; // r10
  int v2; // r1
  math_big_nat **v3; // r1
  signed __int32 len; // r1
  signed __int32 cap; // r2
  math_big_nat x; // [sp+4h] [bp-20h] BYREF
  _slice_uint8 a1; // [sp+18h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(math_big_nat ***)(v1 + 16);
  if ( v3 )
  {
    if ( &z == (math_big_nat **)*v3 )
    {
      *v3 = &x;
    }
  }

  if ( !z )
  {
    runtime_panicwrap();
  }

  len = z->len;
  cap = z->cap;
  x.array = z->array;
  x.len = len;
  x.cap = cap;
  a1 = math_big_nat_itoa(x, 0, 16);
  return runtime_concatstring2(nullptr, (string)(*(unsigned int *)"q\x89" | 0x200000000LL), *(string *)&a1.array);
}
