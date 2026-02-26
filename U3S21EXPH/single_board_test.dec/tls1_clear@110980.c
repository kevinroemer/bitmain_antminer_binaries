int __fastcall tls1_clear(int a1)
{
  int result; // r0

  result = ssl3_clear();
  *(_DWORD *)a1 = **(_DWORD **)(a1 + 8);
  return result;
}
