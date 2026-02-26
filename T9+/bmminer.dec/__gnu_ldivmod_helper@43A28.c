__int64 __fastcall _gnu_ldivmod_helper(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // r0

  result = a1 / a2;
  *a3 = a1 - result * a2;
  return result;
}
