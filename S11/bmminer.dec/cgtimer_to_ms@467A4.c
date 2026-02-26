int __fastcall cgtimer_to_ms(_DWORD *a1)
{
  return a1[1] / 1000000 + 1000 * *a1;
}
