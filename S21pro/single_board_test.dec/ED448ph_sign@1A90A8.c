bool __fastcall ED448ph_sign(int a1, int a2, int a3, int a4, int a5, unsigned int a6)
{
  return (int *)((char *)c448_ed448_sign_prehash(a1, a4, a3, a2, a5, a6) + 1) == nullptr;
}
