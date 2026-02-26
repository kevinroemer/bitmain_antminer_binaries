bool __fastcall ED448_verify(int a1, int a2, int *a3, int *a4, int a5, unsigned __int8 a6)
{
  return c448_ed448_verify(a3, a4, a1, a2, 0, a5, a6) == -1;
}
