int __fastcall ssl_prf_md(int a1)
{
  int algorithm2; // r0

  algorithm2 = ssl_get_algorithm2(a1);
  return ssl_md(BYTE1(algorithm2));
}
