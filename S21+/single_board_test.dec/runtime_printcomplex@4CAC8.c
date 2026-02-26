// runtime.printcomplex
void __gostk runtime_printcomplex(complex128 c)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  runtime_printlock();
  runtime_printstring((string)(*(unsigned int *)"X" | 0x100000000LL));
  runtime_printfloat(c.real);
  runtime_printfloat(c.imag);
  runtime_printstring((string)(*(unsigned int *)asc_4CB38 | 0x200000000LL));
  runtime_printunlock();
}
