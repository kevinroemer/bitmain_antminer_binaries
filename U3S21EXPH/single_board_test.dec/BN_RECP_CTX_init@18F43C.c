void *__fastcall BN_RECP_CTX_init(_DWORD *a1)
{
  void *result; // r0

  BN_init(a1);
  result = BN_init(a1 + 5);
  a1[10] = 0;
  a1[12] = 0;
  return result;
}
