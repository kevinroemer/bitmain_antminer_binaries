bool __fastcall ED448_sign(int a1, int a2, int a3, int a4, int a5, int a6, unsigned int a7)
{
  return (int *)((char *)c448_ed448_sign(a1, a5, a4, a2, a3, 0, a6, a7) + 1) == nullptr;
}
