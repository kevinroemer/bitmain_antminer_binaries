void *__fastcall blake64_init(int a1, const void *a2, const void *a3)
{
  void *result; // r0

  memcpy((void *)(a1 + 136), a2, 64u);
  result = memcpy((void *)(a1 + 200), a3, 32u);
  *(_QWORD *)(a1 + 240) = 0;
  *(_QWORD *)(a1 + 232) = *(_QWORD *)(a1 + 240);
  *(_DWORD *)(a1 + 128) = 0;
  return result;
}
