bool __fastcall ED448ph_verify(int a1, int *a2, int *a3, int a4, unsigned __int8 a5)
{
  return c448_ed448_verify_prehash(a2, a3, a1, a4, a5) == -1;
}
