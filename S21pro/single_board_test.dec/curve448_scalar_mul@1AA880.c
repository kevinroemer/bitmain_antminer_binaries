int __fastcall curve448_scalar_mul(_DWORD *a1, int a2, unsigned int *a3)
{
  sc_montmul(a1, a2, a3);
  return sc_montmul(a1, (int)a1, sc_r2);
}
