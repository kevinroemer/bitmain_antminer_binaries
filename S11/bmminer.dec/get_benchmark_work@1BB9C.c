int __fastcall get_benchmark_work(int a1)
{
  _DWORD *v2; // r3
  int result; // r0

  *(_QWORD *)(a1 + 376) = 4629700416936869888LL;
  cg_memcpy(a1 + 160, &bench_target, 32, "cgminer.c", "get_benchmark_work", 4188);
  v2 = (_DWORD *)pools;
  *(_DWORD *)(a1 + 244) = 0;
  *(_BYTE *)(a1 + 282) = 1;
  *(_DWORD *)(a1 + 260) = *v2;
  cgtime(a1 + 400, 0);
  result = copy_time(a1 + 408, a1 + 400);
  *(_BYTE *)(a1 + 440) = 66;
  return result;
}
