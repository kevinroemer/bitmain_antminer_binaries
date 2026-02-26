bool __fastcall BN_is_prime_ex(int *a1, int a2, int ***a3, _DWORD *a4)
{
  return BN_is_prime_fasttest_ex(a1, a2, a3, 0, a4);
}
