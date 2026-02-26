void *__fastcall zcashPerson(_DWORD *a1, int a2, int a3)
{
  void *result; // r0

  result = memcpy(a1, "ZcashPoW", 8u);
  a1[2] = a2;
  a1[3] = a3;
  return result;
}
