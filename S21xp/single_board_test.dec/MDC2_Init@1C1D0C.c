int __fastcall MDC2_Init(_DWORD *a1)
{
  qmemcpy(a1 + 3, "RRRRRRRR%%%%%%%%", 16);
  *a1 = 0;
  a1[7] = 1;
  return 1;
}
