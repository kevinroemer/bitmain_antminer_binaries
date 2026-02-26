void *__fastcall tls1_clear(int a1)
{
  void *result; // r0

  result = ssl3_clear(a1);
  *(_DWORD *)a1 = **(_DWORD **)(a1 + 8);
  return result;
}
