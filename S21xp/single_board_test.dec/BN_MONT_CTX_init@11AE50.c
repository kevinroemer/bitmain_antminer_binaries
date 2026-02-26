int __fastcall BN_MONT_CTX_init(_DWORD *a1)
{
  int result; // r0

  *a1 = 0;
  bn_init(a1 + 1);
  bn_init(a1 + 6);
  result = bn_init(a1 + 11);
  a1[17] = 0;
  a1[16] = 0;
  a1[18] = 0;
  return result;
}
