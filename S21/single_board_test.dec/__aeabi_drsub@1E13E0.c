double __fastcall _aeabi_drsub(double a1, double a2)
{
  HIDWORD(a1) ^= 2147483648;
  return a1 + a2;
}
