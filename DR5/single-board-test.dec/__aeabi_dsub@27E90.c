// Alternative name is '__subdf3'
double __fastcall _aeabi_dsub(double a1, double a2)
{
  HIDWORD(a2) ^= 2147483648;
  return a1 + a2;
}
