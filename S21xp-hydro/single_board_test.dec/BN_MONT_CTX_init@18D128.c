void *__fastcall BN_MONT_CTX_init(_DWORD *a1)
{
  void *result; // r0

  *a1 = 0;
  BN_init(a1 + 1);
  BN_init(a1 + 6);
  result = BN_init(a1 + 11);
  a1[17] = 0;
  a1[16] = 0;
  a1[18] = 0;
  return result;
}
