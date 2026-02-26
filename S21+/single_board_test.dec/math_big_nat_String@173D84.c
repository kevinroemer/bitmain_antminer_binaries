// math/big.nat.String
string __gostk math_big_nat_String(math_big_nat z)
{
  int v1; // r10
  int v2; // r1
  _slice_uint8 a1; // [sp+18h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  a1 = math_big_nat_itoa(z, 0, 16);
  return runtime_concatstring2(nullptr, (string)(*(unsigned int *)"q\x89" | 0x200000000LL), *(string *)&a1.array);
}
