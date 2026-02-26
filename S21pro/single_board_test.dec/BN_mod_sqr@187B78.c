int __fastcall BN_mod_sqr(int *a1, int a2, _DWORD *a3, int ***a4)
{
  int result; // r0

  result = BN_sqr(a1, a2, (int)a4);
  if ( result )
  {
    return BN_div(nullptr, a1, a1, a3, a4);
  }

  return result;
}
