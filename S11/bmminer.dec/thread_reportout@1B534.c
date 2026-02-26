time_t __fastcall thread_reportout(int a1, int a2)
{
  int v3; // r4
  time_t result; // r0

  *(_BYTE *)(a1 + 61) = 1;
  cgtime(a1 + 44, a2);
  v3 = *(_DWORD *)(a1 + 36);
  *(_DWORD *)(v3 + 96) = 0;
  result = time(nullptr);
  *(_DWORD *)(v3 + 240) = result;
  return result;
}
