int __fastcall MDC2_Init(_DWORD *a1)
{
  *a1 = 0;
  a1[7] = 1;
  memset(a1 + 3, 82, 8u);
  memset(a1 + 5, 37, 8u);
  return 1;
}
